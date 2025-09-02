"""
Work space Pose based Motion Planner
(Combining IK Service + Joint Space Planning)
"""

#!/usr/bin/env python3
import rclpy
import time
import math
import tf2_ros
import numpy as np
from rclpy.action import ActionClient
from rclpy.node import Node
from std_msgs.msg import String
from geometry_msgs.msg import TransformStamped
from geometry_msgs.msg import PoseStamped
from moveit_msgs.action import MoveGroup
from moveit_msgs.msg import MotionPlanRequest, Constraints, JointConstraint, RobotState
from moveit_msgs.srv import GetPositionIK, GetPositionFK
from sensor_msgs.msg import JointState
from math import pi, degrees, cos, sin, radians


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


class WorkingPoseClient(Node):
    def __init__(self):
        super().__init__('working_pose_client')
        
        # Action client for planning
        self._action_client = ActionClient(self, MoveGroup, '/move_action')
        
        # IK/FK services
        self.ik_client = self.create_client(GetPositionIK, '/compute_ik')
        self.fk_client = self.create_client(GetPositionFK, '/compute_fk')
        
        # Joint state subscriber
        self.joint_sub = self.create_subscription(JointState, '/joint_states', self.joint_callback, 10)
        self.current_joints = None
        
        self.get_logger().info("Working Pose Client Starting...")
        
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
    
    def joint_callback(self, msg):
        arm_joints = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                     'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint']#, 'finger1_joint', 'finger2_joint']
        joint_dict = dict(zip(msg.name, msg.position))
        self.current_joints = [joint_dict.get(name, 0.0) for name in arm_joints]

    def transform_tool_to_l6(self, tool_tip_x, tool_tip_y, tool_tip_z, roll=0.0, pitch=0.0, yaw=0.0, tool_type="g"):
        """
        Transform tool tip pose to l6 pose for IK calculation
        """
        
        # Tool offsets from l6 (in l6 frame)
        tool_offsets = {
            'g': np.array([-0.1305, 0.0, 0.028]),      # Translation from l6 to gripper tip
            'd': np.array([0.067, 0.17815, 0.0705])   # Translation from l6 to dispenser tip
        }
        
        tool_offset = tool_offsets[tool_type]
        
        roll_rad = radians(roll)
        pitch_rad = radians(pitch) 
        yaw_rad = radians(yaw)
        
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
        # The tool offset is defined in l6 frame, so we rotate it by tool orientation
        tool_offset_world = R @ tool_offset
        
        # Calculate l6 position: subtract transformed offset from tool tip position
        tool_tip_pos = np.array([tool_tip_x, tool_tip_y, tool_tip_z])
        l6_position = tool_tip_pos - tool_offset_world
        
        # Since tool has no rotation relative to l6, l6 orientation = tool orientation
        l6_x, l6_y, l6_z = l6_position[0], l6_position[1], l6_position[2]
        
        self.get_logger().info(f"Tool tip target ({tool_type}): X={tool_tip_x:.3f}, Y={tool_tip_y:.3f}, Z={tool_tip_z:.3f}")
        self.get_logger().info(f"L6 target: X={l6_x:.3f}, Y={l6_y:.3f}, Z={l6_z:.3f}")
        
        return l6_x, l6_y, l6_z, roll, pitch, yaw
    def forward_kinematics(self, joint_angles):

        if len(joint_angles) != 6:
            self.get_logger().error(f"Expected 6 joint angles for arm, got {len(joint_angles)}")
            return None
        
        # Create FK request
        request = GetPositionFK.Request()
        request.header.frame_id = "base_link"
        request.fk_link_names = ["l6"]  # Get pose of l6 (end effector)
        
        # Set robot state with only the 6 arm joints
        robot_state = RobotState()
        robot_state.joint_state.name = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                                    'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint']
        robot_state.joint_state.position = joint_angles
        request.robot_state = robot_state
        
        # Call FK service
        future = self.fk_client.call_async(request)
        rclpy.spin_until_future_complete(self, future)
        
        if future.result() and future.result().error_code.val == 1:
            # Extract pose
            pose = future.result().pose_stamped[0].pose
            px = pose.position.x
            py = pose.position.y
            pz = pose.position.z
            qx = pose.orientation.x
            qy = pose.orientation.y
            qz = pose.orientation.z
            qw = pose.orientation.w
            
            # Convert to euler angles and return as dictionary
            pose_dict = euler_from_quaternion_with_pose(px, py, pz, qx, qy, qz, qw)
            self.get_logger().info(f"FK solution: {pose_dict}")
            return pose_dict
        else:
            error_code = future.result().error_code.val if future.result() else "Service failed"
            self.get_logger().error(f"FK service failed with error: {error_code}")
            return None

    def forward_kinematics_degrees(self, joint_angles_deg):
        
        if len(joint_angles_deg) != 6:
            self.get_logger().error(f"Expected 6 joint angles, got {len(joint_angles_deg)}")
            return None
        
        # Convert degrees to radians
        joint_angles_rad = [radians(angle) for angle in joint_angles_deg]
        
        return self.forward_kinematics(joint_angles_rad)
    
    def get_ik_solution(self, x, y, z, roll=0.0, pitch=0.0, yaw=0.0):
        """Get IK solution for target pose"""
        self.get_logger().info(f"Computing IK for: X={x:.3f}, Y={y:.3f}, Z={z:.3f}")
        
        # Convert to radians and quaternion
        quat = quaternion_from_euler(radians(roll), radians(pitch), radians(yaw))
        
        # Create IK request
        request = GetPositionIK.Request()
        request.ik_request.group_name = "a3c_robot_arm"
        request.ik_request.avoid_collisions = True
        request.ik_request.timeout.sec = 5   
        
        # Set current robot state as starting point
        robot_state = RobotState()
        robot_state.joint_state.name = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                                       'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint']#, 'finger1_joint', 'finger2_joint' ]
        self.get_logger().info(f"  current joints: {self.current_joints}")
        robot_state.joint_state.position = self.current_joints
        request.ik_request.robot_state = robot_state
        
        # Set target pose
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
        
        # Call IK service
        future = self.ik_client.call_async(request)
        rclpy.spin_until_future_complete(self, future)
        
        if future.result() and future.result().error_code.val == 1:
            # Extract joint solution
            solution = future.result().solution.joint_state
            joint_dict = dict(zip(solution.name, solution.position))
            
            arm_joints = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                         'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint']#, 'finger1_joint', 'finger2_joint']
            joint_solution = [joint_dict.get(name, 0.0) for name in arm_joints]
            
            self.get_logger().info("IK solution found!")
            for name, value in zip(arm_joints, joint_solution):
                self.get_logger().info(f"  {name}: {value:.4f} rad ({degrees(value):.1f}°)")
            
            return joint_solution, arm_joints
        else:
            error_code = future.result().error_code.val if future.result() else "Service failed"
            self.get_logger().error(f"IK failed with error: {error_code}")
            return None, None
    
    def move_to_joints(self, joint_values, joint_names):
        """Move to joint configuration using proven joint space planning"""
        self.get_logger().info("Executing joint space motion...")
        
        # Create joint constraints (same as working minimal client)
        constraints = Constraints()
        for name, value in zip(joint_names, joint_values):
            joint_constraint = JointConstraint()
            joint_constraint.joint_name = name
            joint_constraint.position = value
            joint_constraint.tolerance_above = 0.0
            joint_constraint.tolerance_below = 0.0
            joint_constraint.weight = 1.0
            constraints.joint_constraints.append(joint_constraint)
        
        # Create motion plan request
        motion_request = MotionPlanRequest()
        motion_request.group_name = "a3c_robot_arm"
        motion_request.num_planning_attempts = 6
        motion_request.allowed_planning_time = 5.0
        motion_request.max_velocity_scaling_factor = 0.01
        motion_request.max_acceleration_scaling_factor = 0.01
        motion_request.goal_constraints = [constraints]
        
        # Create goal
        goal = MoveGroup.Goal()
        goal.request = motion_request
        goal.planning_options.plan_only = False
        goal.planning_options.planning_scene_diff.is_diff = True
        goal.planning_options.planning_scene_diff.robot_state.is_diff = True
        
        # Send goal
        self.get_logger().info("Sending motion request...")
        send_future = self._action_client.send_goal_async(goal)
        rclpy.spin_until_future_complete(self, send_future)
        
        goal_handle = send_future.result()
        if not goal_handle.accepted:
            self.get_logger().error("Goal rejected!")
            return False
        
        self.get_logger().info("Goal accepted, executing...")
        
        # Wait for result
        result_future = goal_handle.get_result_async()
        rclpy.spin_until_future_complete(self, result_future)
        
        result = result_future.result()
        if result.result.error_code.val == 1:
            self.get_logger().info("Motion completed successfully!")
            return True
        else:
            self.get_logger().error(f"Motion failed: {result.result.error_code.val}")
            return False
    
    def move_to_pose(self, x, y, z, roll=0.0, pitch=0.0, yaw=0.0):
        """
        Complete pose-based motion: IK + Joint Space Planning
        This combines two proven working components
        """
        self.get_logger().info(f"Moving to pose: X={x:.3f}, Y={y:.3f}, Z={z:.3f}")
        self.get_logger().info(f" Orientation: Roll={roll:.1f}°, Pitch={pitch:.1f}°, Yaw={yaw:.1f}°")
        
        # Step 1: Get IK solution
        joint_solution, joint_names = self.get_ik_solution(x, y, z, roll, pitch, yaw)
        
        if joint_solution is None:
            self.get_logger().error("No IK solution - pose not reachable!")
            return False
        
        self.forward_kinematics(joint_solution)

        # Step 2: Execute joint space motion
        success = self.move_to_joints(joint_solution, joint_names)
        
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

        return pose_dict
        
        # if future.result() and future.result().error_code.val == 1:
        #     pose = future.result().pose_stamped[0].pose
        #     self.get_logger().info(f"Current pose: X={pose.position.x:.3f}, Y={pose.position.y:.3f}, Z={pose.position.z:.3f}")
            
        #     return pose
        return None
    

def main():
    rclpy.init()
    
    client = WorkingPoseClient()
    
    # Wait for joint states
    client.get_logger().info("Waiting for joint states...")
    while client.current_joints is None:
        rclpy.spin_once(client, timeout_sec=1.0)
    
    try:
        while True:
            print("\n" + "="*50)
            print(" POSE-BASED CLIENT")
            print("="*50)
            print("1. Show current state")
            print("2. Move to test pose (0.3, 0.0, 0.3)")
            print("3. Move to custom pose(l6)")
            print("4. Move to custom pose(gripper pose)")
            print("5. Move to custom pose(dispenser pose)")
            print("6. Move to specific joint")
            print("7. Forware Kinematics")
            print("8. Exit")
            # print("7. Move to problematic custom pose")
            print("="*50)
            
            choice = input("Enter choice (1-7): ").strip()
            
            if choice == '1':
                client.get_logger().info(f"Current joints: {[f'{j:.3f}' for j in client.current_joints]}")
                current_pose = client.get_current_pose()
            
            elif choice == '2':
                # Test the pose we know has IK solution
                client.move_to_pose(0.3, 0.0, 0.3)
            
            elif choice == '3':
                print("\nEnter target pose for l6:")
                try:
                    x, y, z, roll, pitch, yaw = map(float, input("Enter x y z roll pitch yaw(separated by space): ").split())
                    client.move_to_pose(x, y, z, roll, pitch, yaw)
                    
                except ValueError:
                    print("Invalid input!")

            elif choice == '4':
                print("\nEnter target pose for gripper:")
                try:
                    
                    x, y, z, roll, pitch, yaw = map(float, input("Enter x y z roll pitch yaw(separated by space): ").split())
                    X, Y, Z, r, p, y = client.transform_tool_to_l6(x, y, z, roll, pitch, yaw, "g")
                    client.move_to_pose(X, Y, Z, r, p, y)
                    
                except ValueError:
                    print("Invalid input!")

            elif choice == '5':
                print("\nEnter target pose for dispenser:")
                try:
                    
                    x, y, z, roll, pitch, yaw = map(float, input("Enter x y z roll pitch yaw (separated by space): ").split())
                    X, Y, Z, r, p, y = client.transform_tool_to_l6(x, y, z, roll, pitch, yaw, "d")
                    client.move_to_pose(X, Y, Z, roll, pitch, yaw)

                except ValueError:
                    print("Invalid input!")
            
            elif choice == '6':
                base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint, finger1_joint, finger2_joint = map(float, input("Enter base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint, finger1_joint, finger2_joint (separated by space): ").split())
                joint_values = [base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint, finger1_joint, finger2_joint]
                joint_names = ['base_link_l1_joint', 'l1_l2_joint', 'l2_l3_joint', 
                         'l3_l4_joint', 'l4_l5_joint', 'l5_l6_joint', 'finger1_joint', 'finger2_joint']

                success = client.move_to_joints(joint_values, joint_names)
                if success:
                    client.get_logger().info("Pose motion completed successfully!")

            elif choice == '7':
                base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint = map(float, input("Enter base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint(separated by space): ").split())
                joint_values = [base_link_l1_joint, l1_l2_joint, l2_l3_joint, l3_l4_joint, l4_l5_joint, l5_l6_joint]
                client.forward_kinematics_degrees(joint_values)
            # elif choice == '7':
            #     client.move_to_pose(0.0, 0.0, 0.4)  # Safe home
            
            elif choice == '8':
                break

            # elif choice == '7':
            #     print("\nTest IK variations for problematic pose:")
            #     try:
            #         x = float(input("X (meters): "))
            #         y = float(input("Y (meters): "))
            #         z = float(input("Z (meters): "))
                    
            #         # use_orientation = input("Set orientation? (y/n): ").strip().lower() == 'y'
            #         # if use_orientation:
            #         #     roll = float(input("Roll (degrees): "))
            #         #     pitch = float(input("Pitch (degrees): "))
            #         #     yaw = float(input("Yaw (degrees): "))
            #         #     client.test_ik_variations(x, y, z, roll, pitch, yaw)
            #         # else:
            #         pose = client.test_ik_variations(x, y, z)
            #     except ValueError:
            #         print("Invalid input!")    
            else:
                print("Invalid choice!")
    
    except KeyboardInterrupt:
        print("\nShutting down...")
    finally:
        client.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()

