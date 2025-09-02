"""
Work space Pose based Motion Planner with ROS Bag Comment Functionality
(Combining IK Service + Joint Space Planning + Comment Publisher)
"""

#!/usr/bin/env python3
import rclpy
from rclpy.action import ActionClient
from rclpy.node import Node
import tf2_ros
from geometry_msgs.msg import TransformStamped
from geometry_msgs.msg import PoseStamped
from moveit_msgs.action import MoveGroup
from moveit_msgs.msg import MotionPlanRequest, Constraints, JointConstraint, RobotState
from moveit_msgs.srv import GetPositionIK, GetPositionFK
from sensor_msgs.msg import JointState
from std_msgs.msg import String
import time
import math
from math import pi, radians, degrees
import numpy as np
from math import cos, sin, radians as rad

def quaternion_from_euler(roll, pitch, yaw):
    cy = math.cos(yaw * 0.5)
    sy = math.sin(yaw * 0.5)
    cp = math.cos(pitch * 0.5)
    sp = math.sin(pitch * 0.5)
    cr = math.cos(roll * 0.5)
    sr = math.sin(roll * 0.5)

    q = [0] * 4
    q[0] = sr * cp * cy - cr * sp * sy  # x
    q[1] = cr * sp * cy + sr * cp * sy  # y
    q[2] = cr * cp * sy - sr * sp * cy  # z
    q[3] = cr * cp * cy + sr * sp * sy  # w
    return q

def euler_from_quaternion_with_pose(px, py, pz, qx, qy, qz, qw):
    """
    Input: position (px, py, pz) and orientation quaternion (qx, qy, qz, qw)
    Output: dictionary with x, y, z, roll, pitch, yaw (in degrees)
    """
    sinr_cosp = 2 * (qw * qx + qy * qz)
    cosr_cosp = 1 - 2 * (qx * qx + qy * qy)
    roll_rad = math.atan2(sinr_cosp, cosr_cosp)

    sinp = 2 * (qw * qy - qz * qx)
    if abs(sinp) >= 1:
        pitch_rad = math.copysign(math.pi / 2, sinp)
    else:
        pitch_rad = math.asin(sinp)

    siny_cosp = 2 * (qw * qz + qx * qy)
    cosy_cosp = 1 - 2 * (qy * qy + qz * qz)
    yaw_rad = math.atan2(siny_cosp, cosy_cosp)

    roll = math.degrees(roll_rad)  
    pitch = math.degrees(pitch_rad)
    yaw = math.degrees(yaw_rad)

    return {
        "x": px,
        "y": py,
        "z": pz,
        "roll": roll,
        "pitch": pitch,
        "yaw": yaw
    }


class WorkSpacePoseClient(Node):
    def __init__(self):
        super().__init__('work_space_pose_client')
        
        # Action client for planning
        self._action_client = ActionClient(self, MoveGroup, '/move_action')
        
        # IK/FK services
        self.ik_client = self.create_client(GetPositionIK, '/compute_ik')
        self.fk_client = self.create_client(GetPositionFK, '/compute_fk')
        
        # Joint state subscriber
        self.joint_sub = self.create_subscription(JointState, '/joint_states', self.joint_callback, 10)
        self.current_joints = None
        
        # Comment publisher for ROS bags
        self.comment_publisher = self.create_publisher(String, '/motion_comments', 10)
        
        # Operation tracking
        self.operation_counter = 0
        
        self.get_logger().info("Work Space Pose Client with Comment Publisher Starting...")
        
        if not self._action_client.wait_for_server(timeout_sec=5.0):
            self.get_logger().error("Action server not available!")
            return
        if not self.ik_client.wait_for_service(timeout_sec=5.0):
            self.get_logger().error("IK service not available!")
            return
        if not self.fk_client.wait_for_service(timeout_sec=5.0):
            self.get_logger().error("FK service not available!")
            return
        
        self.get_logger().info("All services ready!")
        self.publish_comment("SYSTEM", "Work Space Pose Client initialized and ready")
    
    def publish_comment(self, event_type, description, details=""):
        
        msg = String()
        timestamp = self.get_clock().now().to_msg()
        
        # Format: [timestamp] EVENT_TYPE: description - details
        comment = f"[{timestamp.sec}.{timestamp.nanosec//1000000:03d}] {event_type}: {description}"
        if details:
            comment += f" - {details}"
            
        msg.data = comment
        self.comment_publisher.publish(msg)
        
        # Also log to console
        self.get_logger().info(f"Comment: {comment}")
    
    def auto_comment_motion_start(self, x, y, z, roll, pitch, yaw, tool_type="l6"):
        """Automatically comment when motion starts"""
        self.operation_counter += 1
        details = f"Target: X={x:.3f}, Y={y:.3f}, Z={z:.3f}, Roll={roll:.1f}°, Pitch={pitch:.1f}°, Yaw={yaw:.1f}°"
        self.publish_comment("MOTION_START", f"Operation #{self.operation_counter} - Moving to {tool_type} pose", details)
    
    def auto_comment_motion_result(self, success, error_msg=""):
        """Automatically comment motion results"""
        if success:
            self.publish_comment("MOTION_SUCCESS", f"Operation #{self.operation_counter} completed successfully")
        else:
            self.publish_comment("MOTION_ERROR", f"Operation #{self.operation_counter} failed", error_msg)
    
    def manual_comment(self):
        """Allow user to add manual comments during operation"""
        try:
            comment = input("\nEnter your comment (or press Enter to skip): ").strip()
            if comment:
                self.publish_comment("USER", comment)
        except KeyboardInterrupt:
            pass
    
    def joint_callback(self, msg):
        arm_joints = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                     'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint']
        joint_dict = dict(zip(msg.name, msg.position))
        self.current_joints = [joint_dict.get(name, 0.0) for name in arm_joints]

    def transform_tool_to_l6(self, tool_tip_x, tool_tip_y, tool_tip_z, roll=0.0, pitch=0.0, yaw=0.0, tool_type="g"):
        """Transform tool tip pose to l6 pose for IK calculation"""
        
        # Tool offsets from l6 (in l6 frame)
        tool_offsets = {
            'g': np.array([-0.1305, 0.0, 0.028]),      # Translation from l6 to gripper tip
            'd': np.array([0.067, 0.17815, 0.0705])   # Translation from l6 to dispenser tip
        }
        
        tool_offset = tool_offsets[tool_type]
        
        roll_rad = rad(roll)
        pitch_rad = rad(pitch) 
        yaw_rad = rad(yaw)
        
        cos_r, sin_r = cos(roll_rad), sin(roll_rad)
        cos_p, sin_p = cos(pitch_rad), sin(pitch_rad)
        cos_y, sin_y = cos(yaw_rad), sin(yaw_rad)
        
        # Rotation matrix (ZYX Euler angles)
        R = np.array([
            [cos_y*cos_p, cos_y*sin_p*sin_r - sin_y*cos_r, cos_y*sin_p*cos_r + sin_y*sin_r],
            [sin_y*cos_p, sin_y*sin_p*sin_r + cos_y*cos_r, sin_y*sin_p*cos_r - cos_y*sin_r],
            [-sin_p,      cos_p*sin_r,                      cos_p*cos_r]
        ])
        
        # Transform tool offset from l6 frame to world frame
        tool_offset_world = R @ tool_offset
        
        # Calculate l6 position: subtract transformed offset from tool tip position
        tool_tip_pos = np.array([tool_tip_x, tool_tip_y, tool_tip_z])
        l6_position = tool_tip_pos - tool_offset_world
        
        l6_x, l6_y, l6_z = l6_position[0], l6_position[1], l6_position[2]
        
        self.get_logger().info(f"Tool tip target ({tool_type}): X={tool_tip_x:.3f}, Y={tool_tip_y:.3f}, Z={tool_tip_z:.3f}")
        self.get_logger().info(f"L6 target: X={l6_x:.3f}, Y={l6_y:.3f}, Z={l6_z:.3f}")
        
        # Comment the transformation
        self.publish_comment("TRANSFORM", f"Tool-to-L6 transform for {tool_type}", 
                           f"Tool({tool_tip_x:.3f},{tool_tip_y:.3f},{tool_tip_z:.3f}) -> L6({l6_x:.3f},{l6_y:.3f},{l6_z:.3f})")
        
        return l6_x, l6_y, l6_z, roll, pitch, yaw

    def forward_kinematics(self, joint_angles):
        if len(joint_angles) != 6:
            self.get_logger().error(f"Expected 6 joint angles for arm, got {len(joint_angles)}")
            return None
        
        # Create FK request
        request = GetPositionFK.Request()
        request.header.frame_id = "base_link"
        request.fk_link_names = ["l6"]
        
        robot_state = RobotState()
        robot_state.joint_state.name = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                                    'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint']
        robot_state.joint_state.position = joint_angles
        request.robot_state = robot_state
        
        # Comment FK calculation
        joint_degrees = [degrees(angle) for angle in joint_angles]
        self.publish_comment("FK_CALC", "Forward kinematics calculation", 
                           f"Joints: {[f'{j:.1f}°' for j in joint_degrees]}")
        
        # Call FK service
        future = self.fk_client.call_async(request)
        rclpy.spin_until_future_complete(self, future)
        
        if future.result() and future.result().error_code.val == 1:
            pose = future.result().pose_stamped[0].pose
            px = pose.position.x
            py = pose.position.y
            pz = pose.position.z
            qx = pose.orientation.x
            qy = pose.orientation.y
            qz = pose.orientation.z
            qw = pose.orientation.w
            
            pose_dict = euler_from_quaternion_with_pose(px, py, pz, qx, qy, qz, qw)
            self.get_logger().info(f"FK solution: {pose_dict}")
            
            # Comment FK result
            self.publish_comment("FK_SUCCESS", "Forward kinematics completed", 
                               f"Pose: {pose_dict}")
            
            return pose_dict
        else:
            error_code = future.result().error_code.val if future.result() else "Service failed"
            self.get_logger().error(f"FK service failed with error: {error_code}")
            self.publish_comment("FK_ERROR", "Forward kinematics failed", f"Error: {error_code}")
            return None

    def forward_kinematics_degrees(self, joint_angles_deg):
        if len(joint_angles_deg) != 6:
            self.get_logger().error(f"Expected 6 joint angles, got {len(joint_angles_deg)}")
            return None
        
        joint_angles_rad = [radians(angle) for angle in joint_angles_deg]
        return self.forward_kinematics(joint_angles_rad)
    
    def get_ik_solution(self, x, y, z, roll=0.0, pitch=0.0, yaw=0.0):
        """Get IK solution for target pose"""
        self.get_logger().info(f"Computing IK for: X={x:.3f}, Y={y:.3f}, Z={z:.3f}, Roll={roll:.1f}°, Pitch={pitch:.1f}°, Yaw={yaw:.1f}°")
        
        # Comment IK calculation start
        self.publish_comment("IK_CALC", "Inverse kinematics calculation", 
                           f"Target: X={x:.3f}, Y={y:.3f}, Z={z:.3f}, Roll={roll:.1f}°, Pitch={pitch:.1f}°, Yaw={yaw:.1f}°")
        
        quat = quaternion_from_euler(radians(roll), radians(pitch), radians(yaw))
        
        request = GetPositionIK.Request()
        request.ik_request.group_name = "a3c_robot_arm"
        request.ik_request.avoid_collisions = True
        request.ik_request.timeout.sec = 5   
        
        robot_state = RobotState()
        robot_state.joint_state.name = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                                       'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint']
        self.get_logger().info(f"  current joints: {self.current_joints}")
        robot_state.joint_state.position = self.current_joints
        request.ik_request.robot_state = robot_state
        
        pose_stamped = PoseStamped()
        pose_stamped.header.frame_id = "base_link"
        pose_stamped.pose.position.x = x
        pose_stamped.pose.position.y = y
        pose_stamped.pose.position.z = z
        pose_stamped.pose.orientation.x = quat[0]
        pose_stamped.pose.orientation.y = quat[1]
        pose_stamped.pose.orientation.z = quat[2]
        pose_stamped.pose.orientation.w = quat[3]
        request.ik_request.pose_stamped = pose_stamped
        
        future = self.ik_client.call_async(request)
        rclpy.spin_until_future_complete(self, future)
        
        if future.result() and future.result().error_code.val == 1:
            solution = future.result().solution.joint_state
            joint_dict = dict(zip(solution.name, solution.position))
            
            arm_joints = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                         'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint']
            joint_solution = [joint_dict.get(name, 0.0) for name in arm_joints]
            
            self.get_logger().info("IK solution found!")
            for name, value in zip(arm_joints, joint_solution):
                self.get_logger().info(f"  {name}: {value:.4f} rad ({degrees(value):.1f}°)")
            
            # Comment IK success
            joint_degrees = [degrees(j) for j in joint_solution]
            self.publish_comment("IK_SUCCESS", "Inverse kinematics solution found", 
                               f"Joints: {[f'{j:.1f}°' for j in joint_degrees]}")
            
            return joint_solution, arm_joints
        else:
            error_code = future.result().error_code.val if future.result() else "Service failed"
            self.get_logger().error(f"IK failed with error: {error_code}")
            self.publish_comment("IK_ERROR", "Inverse kinematics failed", f"Error: {error_code}")
            return None, None
    
    def move_to_joints(self, joint_values, joint_names):
        """Move to joint configuration using proven joint space planning"""
        self.get_logger().info("Executing joint space motion...")
        
        # Comment motion start
        joint_degrees = [degrees(j) for j in joint_values]
        self.publish_comment("JOINT_MOTION_START", "Joint space motion initiated", 
                           f"Target joints: {[f'{j:.1f}°' for j in joint_degrees]}")
        
        constraints = Constraints()
        for name, value in zip(joint_names, joint_values):
            joint_constraint = JointConstraint()
            joint_constraint.joint_name = name
            joint_constraint.position = value
            joint_constraint.tolerance_above = 0.0
            joint_constraint.tolerance_below = 0.0
            joint_constraint.weight = 1.0
            constraints.joint_constraints.append(joint_constraint)
        
        motion_request = MotionPlanRequest()
        motion_request.group_name = "a3c_robot_arm"
        motion_request.num_planning_attempts = 6
        motion_request.allowed_planning_time = 5.0
        motion_request.max_velocity_scaling_factor = 0.05
        motion_request.max_acceleration_scaling_factor = 0.01
        motion_request.goal_constraints = [constraints]
        
        goal = MoveGroup.Goal()
        goal.request = motion_request
        goal.planning_options.plan_only = False
        goal.planning_options.planning_scene_diff.is_diff = True
        goal.planning_options.planning_scene_diff.robot_state.is_diff = True
        
        self.get_logger().info("Sending motion request...")
        send_future = self._action_client.send_goal_async(goal)
        rclpy.spin_until_future_complete(self, send_future)
        
        goal_handle = send_future.result()
        if not goal_handle.accepted:
            self.get_logger().error("Goal rejected!")
            self.publish_comment("JOINT_MOTION_ERROR", "Joint motion goal rejected")
            return False
        
        self.get_logger().info("Goal accepted, executing...")
        self.publish_comment("JOINT_MOTION_EXECUTING", "Joint motion goal accepted, executing")
        
        result_future = goal_handle.get_result_async()
        rclpy.spin_until_future_complete(self, result_future)
        
        result = result_future.result()
        if result.result.error_code.val == 1:
            self.get_logger().info("Motion completed successfully!")
            self.publish_comment("JOINT_MOTION_SUCCESS", "Joint space motion completed successfully")
            return True
        else:
            self.get_logger().error(f"Motion failed: {result.result.error_code.val}")
            self.publish_comment("JOINT_MOTION_ERROR", "Joint space motion failed", f"Error code: {result.result.error_code.val}")
            return False
    
    def move_to_pose(self, x, y, z, roll=0.0, pitch=0.0, yaw=0.0, tool_type="l6"):
        """Complete pose-based motion: IK + Joint Space Planning"""
        self.get_logger().info(f"Moving to pose: X={x:.3f}, Y={y:.3f}, Z={z:.3f}")
        self.get_logger().info(f" Orientation: Roll={roll:.1f}°, Pitch={pitch:.1f}°, Yaw={yaw:.1f}°")
        
        # Auto-comment motion start
        self.auto_comment_motion_start(x, y, z, roll, pitch, yaw, tool_type)
        
        # Step 1: Get IK solution
        joint_solution, joint_names = self.get_ik_solution(x, y, z, roll, pitch, yaw)
        
        if joint_solution is None:
            self.get_logger().error("No IK solution - pose not reachable!")
            self.auto_comment_motion_result(False, "No IK solution found")
            return False
        
        self.forward_kinematics(joint_solution)

        # Step 2: Execute joint space motion
        success = self.move_to_joints(joint_solution, joint_names)
        
        # Auto-comment result
        self.auto_comment_motion_result(success)
        
        if success:
            self.get_logger().info("Pose motion completed successfully!")
        
        return success
    
    def get_current_pose(self):
        """Get current end effector pose using FK"""
        if self.current_joints is None:
            return None
        
        request = GetPositionFK.Request()
        request.header.frame_id = "base_link"
        request.fk_link_names = ["l6"]
        
        robot_state = RobotState()
        robot_state.joint_state.name = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                                       'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint', 'finger1_joint', 'finger2_joint']
        robot_state.joint_state.position = self.current_joints
        request.robot_state = robot_state
        
        future = self.fk_client.call_async(request)
        rclpy.spin_until_future_complete(self, future)

        if future.result() and future.result().error_code.val == 1:
            pose = future.result().pose_stamped[0].pose
            px = pose.position.x
            py = pose.position.y
            pz = pose.position.z
            qx = pose.orientation.x
            qy = pose.orientation.y
            qz = pose.orientation.z
            qw = pose.orientation.w

            pose_dict = euler_from_quaternion_with_pose(px, py, pz, qx, qy, qz, qw)

            self.get_logger().info(
                f"Current pose: X={pose_dict['x']:.3f}, Y={pose_dict['y']:.3f}, Z={pose_dict['z']:.3f}, "
                f"Roll={pose_dict['roll']:.3f}, Pitch={pose_dict['pitch']:.3f}, Yaw={pose_dict['yaw']:.3f}"
            )
            
            # Comment current pose query
            self.publish_comment("POSE_QUERY", "Current pose retrieved", 
                               f"X={pose_dict['x']:.3f}, Y={pose_dict['y']:.3f}, Z={pose_dict['z']:.3f}")

            return pose_dict
        
        return None


def main():
    rclpy.init()
    
    client = WorkSpacePoseClient()
    
    # Wait for joint states
    client.get_logger().info("Waiting for joint states...")
    while client.current_joints is None:
        rclpy.spin_once(client, timeout_sec=1.0)
    
    try:
        while True:
            print("\n" + "="*60)
            print(" Work Space POSE-BASED CLIENT WITH COMMENT RECORDING")
            print("="*60)
            print("1. Show current state")
            print("2. Move to test pose (0.3, 0.0, 0.3)")
            print("3. Move to custom pose(l6)")
            print("4. Move to custom pose(gripper pose)")
            print("5. Move to custom pose(dispenser pose)")
            print("6. Move to specific joint(deg)")
            print("7. Forward Kinematics")
            print("8. Add manual comment")
            print("9. Exit")
            print("="*60)
            print("Note: All operations are automatically commented for ROS bag recording")
            print("Topic: /motion_comments")
            print("="*60)
            
            choice = input("Enter choice (1-9): ").strip()
            
            if choice == '1':
                client.get_logger().info(f"Current joints: {[f'{j:.3f}' for j in client.current_joints]}")
                current_pose = client.get_current_pose()
            
            elif choice == '2':
                client.move_to_pose(0.3, 0.0, 0.3)
            
            elif choice == '3':
                print("\nEnter target pose for l6:")
                try:
                    x, y, z, roll, pitch, yaw = map(float, input("Enter x y z roll pitch yaw(separated by space): ").split())
                    client.move_to_pose(x, y, z, roll, pitch, yaw)
                    client.manual_comment()  # Allow user to add comment after motion
                except ValueError:
                    print("Invalid input!")

            elif choice == '4':
                print("\nEnter target pose for gripper:")
                try:
                    x, y, z, roll, pitch, yaw = map(float, input("Enter x y z roll pitch yaw(separated by space): ").split())
                    X, Y, Z, r, p, y = client.transform_tool_to_l6(x, y, z, roll, pitch, yaw, "g")
                    client.move_to_pose(X, Y, Z, r, p, y,"g")
                    client.manual_comment()
                except ValueError:
                    print("Invalid input!")

            elif choice == '5':
                print("\nEnter target pose for dispenser:")
                try:
                    x, y, z, roll, pitch, yaw = map(float, input("Enter x y z roll pitch yaw (separated by space): ").split())
                    client.publish_comment("Choice 5", "Target pose for dispenser selected", f"Pose entered: {x, y, z, roll, pitch, yaw}")
                    X, Y, Z, r, p, y = client.transform_tool_to_l6(x, y, z, roll, pitch, yaw, "d")
                    client.move_to_pose(X, Y, Z, roll, pitch, yaw,"d")
                    client.manual_comment()
                except ValueError:
                    print("Invalid input!")
            
            elif choice == '6':
                try:
                    base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint, finger1_joint, finger2_joint = map(float, input("Enter base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint, finger1_joint, finger2_joint (separated by space): ").split())
                    joint_degrees = [base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint, finger1_joint, finger2_joint]
                    joint_values = [radians(j) for j in joint_degrees]
                    joint_names = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                             'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint', 'finger1_joint', 'finger2_joint']

                    success = client.move_to_joints(joint_values, joint_names)
                    if success:
                        client.get_logger().info("Joint motion completed successfully!")
                    client.manual_comment()
                except ValueError:
                    print("Invalid input!")

            elif choice == '7':
                try:
                    base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint = map(float, input("Enter base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint(separated by space): ").split())
                    joint_values = [base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint]
                    client.forward_kinematics_degrees(joint_values)
                except ValueError:
                    print("Invalid input!")
                    
            elif choice == '8':
                print("\nAdd a manual comment:")
                client.manual_comment()
                
            elif choice == '9':
                break
            else:
                print("Invalid choice!")
    
    except KeyboardInterrupt:
        print("\nShutting down...")
    finally:
        client.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()
