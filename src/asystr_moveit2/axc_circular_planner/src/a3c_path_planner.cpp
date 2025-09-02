#include <memory>
#include <cmath>
#include <thread>
#include <iostream>

#include <rclcpp/rclcpp.hpp>
#include <moveit/move_group_interface/move_group_interface.h>
#include <moveit_visual_tools/moveit_visual_tools.h>
#include <moveit/planning_scene_interface/planning_scene_interface.h>
#include <moveit/planning_interface/planning_interface.h>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif
// Function to convert euler angles to quarternions
/*
std::vector<double> eulerToQuaternion(double roll, double pitch, double yaw) {

  // Initializing the return vector
  std::vector<double> quarternions = {0.0, 0.0, 0.0, 0.0};

  // Convert Euler angles to radians
  roll *= M_PI / 180.0;
  pitch *= M_PI / 180.0;
  yaw *= M_PI / 180.0;

  // Calculate half angles
  double cy = cos(yaw * 0.5);
  double sy = sin(yaw * 0.5);
  double cp = cos(pitch * 0.5);
  double sp = sin(pitch * 0.5);
  double cr = cos(roll * 0.5);
  double sr = sin(roll * 0.5);

  // Compute quaternion elements
  quarternions[0] = cr * cp * cy + sr * sp * sy;
  quarternions[1] = sr * cp * cy - cr * sp * sy;
  quarternions[2] = cr * sp * cy + sr * cp * sy;
  quarternions[3] = cr * cp * sy - sr * sp * cy;

  return quarternions;
}
*/
int main(int argc, char * argv[])
{
  // Initialize ROS and create the Node
  rclcpp::init(argc, argv);
  auto const node = std::make_shared<rclcpp::Node>("a3c_path_planner",
    rclcpp::NodeOptions().automatically_declare_parameters_from_overrides(true)
  );

  // Create a ROS logger
  auto const logger = rclcpp::get_logger("a3c_path_planner");

  //Ensure correct number of arguments are provided
  if (argc != 4) {
    RCLCPP_ERROR(logger, "Usage: ros2 run <package_name> <executable_name> <plane> <center_position> radius "); //will add plane variable later
    return 1;
  }

  //parsing input arguements 
  std::string plane = argv[1];
  std::string center_position = argv[2];
  double radius = std::stod(argv[3])/1000.0;        //converting radius from milimeters to meters
  

  // We spin up a SingleThreadedExecutor so MoveItVisualTools interact with ROS
  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(node);
  auto spinner = std::thread([&executor]() { executor.spin(); });

  // Create the MoveIt MoveGroup Interface
  using moveit::planning_interface::MoveGroupInterface;
  auto move_group_interface = MoveGroupInterface(node, "a3c_robot_arm");


  // Construct and initialize MoveItVisualTools
  auto moveit_visual_tools = moveit_visual_tools::MoveItVisualTools{node, "base_link", 
    rviz_visual_tools::RVIZ_MARKER_TOPIC, 
    move_group_interface.getRobotModel()
  };

  moveit_visual_tools.deleteAllMarkers();
  moveit_visual_tools.loadRemoteControl();
  
  // Create a closures for visualization
  // auto const draw_title = [&moveit_visual_tools](auto text) {
  // auto const text_pose = [] {
  //   auto msg = Eigen::Isometry3d::Identity();
  //   msg.translation().z() = 1.0;
  //   return msg;
  // }();

  // moveit_visual_tools.publishText(text_pose, text, rviz_visual_tools::WHITE,
  //                                 rviz_visual_tools::XLARGE);
  // };

  //  auto const prompt = [&moveit_visual_tools](auto text) {
  //    moveit_visual_tools.prompt(text);
  //  };

  auto const draw_trajectory_tool_path = [&moveit_visual_tools,
     jmg = move_group_interface.getRobotModel()->getJointModelGroup(
         "a3c_robot_arm")](auto const trajectory) {
      moveit_visual_tools.publishTrajectoryLine(trajectory, jmg);
    };

  // Setting up with pilz
  move_group_interface.setPlanningPipelineId("pilz_industrial_motion_planner");
  move_group_interface.setPlannerId("CIRC");

//current position
  geometry_msgs::msg::Pose current_pose =
  move_group_interface.getCurrentPose().pose;
  double x_i = current_pose.position.x;
  double y_i = current_pose.position.y;
  double z_i = current_pose.position.z;
  double i_i = current_pose.orientation.x;
  double j_i = current_pose.orientation.y;
  double k_i = current_pose.orientation.z;
  double w_i = current_pose.orientation.w;

  RCLCPP_INFO(node->get_logger(), "Current pose: %f %f %f %f %f %f %f",
    x_i,
    y_i,
    z_i,
    i_i,
    j_i,
    k_i,
    w_i);
  
  double theta = M_PI*1.998; //setting the theta value for the arc angle (359.64 degrees) M_PI *1.998
  double alpha = M_PI *0.75;	//defining an angle to determine interim point of the arc (90 degrees)
 
 //defining circle center, interim(mid) and final points 
  double x_c;
  double y_c;
  double z_c;
  double x_f;
  double y_f;
  double z_f;
  double x_mid;
  double y_mid;
  double z_mid;

  //setting circle parameters

  //xy plane
  if (plane == "xy"){
    if (center_position == "x_negative") {				// negative x direction
    x_c = x_i - radius;
    y_c = y_i;
    z_c = z_i;
    x_f = x_c + radius*cos(theta);
    y_f = y_c + radius*sin(theta);
    z_f = z_c;
    x_mid = x_c;
    y_mid = y_c + radius*sin(alpha);
    z_mid = z_c;

    }else if (center_position == "x_positive"){				//positive x direction
    x_c = x_i + radius;
    y_c = y_i;
    z_c = z_i;
    x_f = x_c - radius*cos(theta);
    y_f = y_c + radius*sin(theta);
    z_f = z_c;
    x_mid = x_c;
    y_mid = y_c - radius*sin(alpha);
    z_mid = z_c;

    }else if (center_position == "y_negative"){				//negative y direction
    x_c = x_i;
    y_c = y_i - radius;
    z_c = z_i;
    x_f = x_c + radius*sin(theta);
    y_f = y_c + radius*cos(theta);
    z_f = z_c;
    x_mid = x_c - radius*sin(alpha);
    y_mid = y_c;
    z_mid = z_c;

    }else if (center_position == "y_positive"){				//positive y direction
    x_c = x_i;
    y_c = y_i + radius;
    z_c = z_i;
    x_f = x_c + radius*sin(theta);
    y_f = y_c - radius*cos(theta);
    z_f = z_c;
    x_mid = x_c + radius*sin(alpha);
    y_mid = y_c;
    z_mid = z_c;

    }else {
      RCLCPP_ERROR(logger, "invalid center position. Choose between 'x_negative', 'x_positive', 'y_negative' and 'y_positive' ");
      return 1;
    }

  //xz plane  
  }else if (plane == "xz"){
    if (center_position == "x_negative") {				// negative x direction
    x_c = x_i - radius;
    y_c = y_i;
    z_c = z_i;
    x_f = x_c + radius*cos(theta);
    y_f = y_c;
    z_f = z_c + radius*sin(theta);
    x_mid = x_c;
    y_mid = y_c;
    z_mid = z_c + radius*sin(alpha);

    }else if (center_position == "x_positive"){				//positive x direction
    x_c = x_i + radius;
    y_c = y_i;
    z_c = z_i;
    x_f = x_c - radius*cos(theta);
    y_f = y_c;
    z_f = z_c + radius*sin(theta);
    x_mid = x_c;
    y_mid = y_c;
    z_mid = z_c - radius*sin(alpha);

    }else if (center_position == "z_negative"){				//negative z direction
    x_c = x_i;
    y_c = y_i;
    z_c = z_i - radius;
    x_f = x_c + radius*sin(theta);
    y_f = y_c;
    z_f = z_c + radius*cos(theta);
    x_mid = x_c - radius*sin(alpha);
    y_mid = y_c;
    z_mid = z_c;

    }else if (center_position == "z_positive"){				//positive z direction
    x_c = x_i;
    y_c = y_i;
    z_c = z_i + radius;
    x_f = x_c + radius*sin(theta);
    y_f = y_c;
    z_f = z_c - radius*cos(theta);
    x_mid = x_c + radius*sin(alpha);
    y_mid = y_c;
    z_mid = z_c;

    }else {
      RCLCPP_ERROR(logger, "invalid center position. Choose between 'x_negative', 'x_positive', 'z_negative' and 'z_positive' ");
      return 1;
    }
  //plane yz  
  }else if (plane == "yz"){
    if (center_position == "y_negative") {				// negative x direction
    x_c = x_i;
    y_c = y_i - radius;
    z_c = z_i;
    x_f = x_c;
    y_f = y_c + radius*cos(theta);
    z_f = z_c + radius*sin(theta);
    x_mid = x_c;
    y_mid = y_c;
    z_mid = z_c + radius*sin(alpha);

    }else if (center_position == "y_positive"){				//positive x direction
    x_c = x_i;
    y_c = y_i + radius;
    z_c = z_i;
    x_f = x_c;
    y_f = y_c - radius*cos(theta);
    z_f = z_c + radius*sin(theta);
    x_mid = x_c;
    y_mid = y_c;
    z_mid = z_c - radius*sin(alpha);

    }else if (center_position == "z_negative"){				//negative z direction
    x_c = x_i;
    y_c = y_i;
    z_c = z_i - radius;
    x_f = x_c;
    y_f = y_c + radius*sin(theta);
    z_f = z_c + radius*cos(theta);
    x_mid = x_c;
    y_mid = y_c - radius*sin(alpha);
    z_mid = z_c;

    }else if (center_position == "z_positive"){				//positive z direction
    x_c = x_i;
    y_c = y_i;
    z_c = z_i + radius;
    x_f = x_c;
    y_f = y_c + radius*sin(theta);
    z_f = z_c - radius*cos(theta);
    x_mid = x_c;
    y_mid = y_c + radius*sin(alpha);
    z_mid = z_c;

    }else {
      RCLCPP_ERROR(logger, "invalid center position. Choose between 'y_negative', 'y_positive', 'z_negative' and 'z_positive' ");
      return 1;
    }
  }else {
      RCLCPP_ERROR(logger, "invalid plane. Choose between 'xy', 'xz'and 'yz' ");
      return 1;
    }

 /* //circle center:
  double radius = 0.1;
  double x_c = x_i - radius;
  double y_c = y_i; 
  */
  RCLCPP_INFO(node->get_logger(),"centre pose: %f %f %f", x_c, y_c, z_c);
  RCLCPP_INFO(node->get_logger(),"interim pose: %f %f %f", x_mid, y_mid, z_mid);
  RCLCPP_INFO(node->get_logger(),"final pose: %f %f %f", x_f, y_f, z_f);
  
/*
  double x_f = x_c + radius*cos(theta);
  double y_f = y_c + radius*sin(theta);
  RCLCPP_INFO(node->get_logger(),"final pose: %f %f", x_f, y_f);
*/

  // Set a target Pose
  auto const target_pose_1 = [x_f, y_f, z_f, i_i, j_i, k_i, w_i] {
    geometry_msgs::msg::PoseStamped msg;
    msg.header.frame_id = "base_link";
    msg.pose.position.x = x_f;
    msg.pose.position.y = y_f;
    msg.pose.position.z = z_f;
    msg.pose.orientation.x = i_i;
    msg.pose.orientation.y = j_i;
    msg.pose.orientation.z = k_i;
    msg.pose.orientation.w = w_i;
    
    return msg;
  }();

  move_group_interface.setPoseTarget(target_pose_1, "l6");

  // Set a constraint pose. This is the center of the arc.
  //intermediate point in 3 point arc
  auto const center_pose_1 = [x_mid, y_mid, z_mid, i_i, j_i, k_i, w_i] {
    geometry_msgs::msg::PoseStamped msg;
    msg.header.frame_id = "base_link";
    msg.pose.position.x = x_mid;
    msg.pose.position.y = y_mid;
    msg.pose.position.z = z_mid;
    msg.pose.orientation.x = i_i;
    msg.pose.orientation.y = j_i;
    msg.pose.orientation.z = k_i;
    msg.pose.orientation.w = w_i;
    
    return msg;
  }();

  moveit_msgs::msg::Constraints constraints;
  constraints.name = "interim";  // Change to "interim" to use an intermediate point on arc instead.
  moveit_msgs::msg::PositionConstraint pos_constraint;
  pos_constraint.header.frame_id = center_pose_1.header.frame_id;
  pos_constraint.link_name = "l6";
  pos_constraint.constraint_region.primitive_poses.push_back(center_pose_1.pose);
  pos_constraint.weight = 1.0;
  constraints.position_constraints.push_back(pos_constraint);
  move_group_interface.setPathConstraints(constraints);


  // Create a plan to that target pose
  // prompt("Press 'Next' in the RvizVisualToolsGui window to plan");
  // draw_title("Planning");
  // moveit_visual_tools.trigger();
  auto const [success, plan] = [&move_group_interface] {
    moveit::planning_interface::MoveGroupInterface::Plan msg;
    auto const ok = static_cast<bool>(move_group_interface.plan(msg));
    return std::make_pair(ok, msg);
  }();

  // Execution
  if (success) {
    draw_trajectory_tool_path(plan.trajectory_);
    moveit_visual_tools.trigger();
    // prompt("Press 'Next' in the RvizVisualToolsGui window to execute");
    // draw_title("Executing");
    // moveit_visual_tools.trigger();
    move_group_interface.execute(plan);
  } else {
    // draw_title("Planning Failed!");
    moveit_visual_tools.trigger();
    RCLCPP_ERROR(logger, "Planning failed!");
  }

  // Shutdown ROS
  rclcpp::shutdown();
  return 0;
}
