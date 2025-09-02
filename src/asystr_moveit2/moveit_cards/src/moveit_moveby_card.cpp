#include <memory>
#include <chrono>
#include <thread>
#include <rclcpp/rclcpp.hpp>
#include <moveit/move_group_interface/move_group_interface.h>
#include "moveit/robot_state/robot_state.h"
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <geometry_msgs/msg/pose.hpp>
#include <moveit_visual_tools/moveit_visual_tools.h>

int main(int argc, char* argv[])
{
    // Initialize ROS and create the Node
    rclcpp::init(argc, argv);
    auto node = std::make_shared<rclcpp::Node>(
        "moveit_moveby_card", rclcpp::NodeOptions().automatically_declare_parameters_from_overrides(true));

    // Create a ROS logger
    auto logger = rclcpp::get_logger("moveit_moveby_card");

    // Ensure correct number of arguments are provided
    if (argc != 6) {
        RCLCPP_ERROR(logger, "Usage: ros2 run <package_name> <executable_name> <planning_group> <planner_lib> x y z");
        return 1;
    }

    rclcpp::executors::SingleThreadedExecutor executor;
    executor.add_node(node);
    auto spinner = std::thread([&executor]() { executor.spin(); });

    // Parse the input arguments
    std::string planning_group_ref = argv[1];
    std::string planner_lib = argv[2];
    double delta_x = std::stod(argv[3])/1000;
    double delta_y = std::stod(argv[4])/1000;
    double delta_z = std::stod(argv[5])/1000;
    
    //std::string PLANNING_GROUP = planning_group_ref + "_robot_arm";
    std::string PLANNING_GROUP;
    if (planning_group_ref == "a3c"){
        PLANNING_GROUP = "a3c_robot_arm";
    }else if (planning_group_ref == "a5c"){
        PLANNING_GROUP = "hifu_a5c_robot_arm";
    } else {
        RCLCPP_ERROR(logger, "Invalid Planning Group! use 'a3c' or 'a5c'.");
        return 1;
    }

    // creating current pose
    double current_x, current_y, current_z, current_i, current_j, current_k, current_w, current_time; //here
    // Create the MoveIt MoveGroup Interface
    using moveit::planning_interface::MoveGroupInterface;
    MoveGroupInterface move_group_interface(node, PLANNING_GROUP);

    auto moveit_visual_tools = moveit_visual_tools::MoveItVisualTools{node, "base_link", 
    rviz_visual_tools::RVIZ_MARKER_TOPIC, 
    move_group_interface.getRobotModel()
    };

    moveit_visual_tools.deleteAllMarkers();
    moveit_visual_tools.loadRemoteControl();

    auto const draw_trajectory_tool_path = [&moveit_visual_tools,
     jmg = move_group_interface.getRobotModel()->getJointModelGroup(
         PLANNING_GROUP)](auto const trajectory) {
      moveit_visual_tools.publishTrajectoryLine(trajectory, jmg);
        };

    //setting planner ID
    if (planner_lib == "pilz") {
        move_group_interface.setPlanningPipelineId("pilz_industrial_motion_planner");
        move_group_interface.setPlannerId("PTP");
    } else if (planner_lib == "ompl") {
        move_group_interface.setPlanningPipelineId("ompl");
        move_group_interface.setPlannerId("RRTConnectkConfigDefault"); // OMPL planner configuration
    } else {
        RCLCPP_ERROR(logger, "Invalid planner type! Use 'pilz' or 'ompl'.");
        return 1;
    }
    
    move_group_interface.getCurrentPose();
    
    // Add a small delay to ensure the robot state is available
    // std::this_thread::sleep_for(std::chrono::seconds(3));

    // Get the current pose with retries
   

    bool got_current_pose = false;
    for (int i = 0; i < 10; ++i) { // Increase retries
        auto current_pose = move_group_interface.getCurrentPose();
     //   auto current_joint = move_group_interface.getCurrentJointValues();

        if (current_pose.header.frame_id == "base_link") {
            got_current_pose = true;
            current_time = current_pose.header.stamp.sec; //here
            current_x = current_pose.pose.position.x;
            current_y = current_pose.pose.position.y;
            current_z = current_pose.pose.position.z;
            current_i = current_pose.pose.orientation.x;
            current_j = current_pose.pose.orientation.y;
            current_k = current_pose.pose.orientation.z;
            current_w = current_pose.pose.orientation.w;
          //  RCLCPP_INFO(node->get_logger(), "current pose: %f %f %f", current_x, current_y, current_z);
            break;
        }
        RCLCPP_WARN(logger, "Failed to fetch current robot state, retrying...");
        std::this_thread::sleep_for(std::chrono::seconds(2)); // Increase delay
    }

    if (!got_current_pose) {
        RCLCPP_ERROR(logger, "Failed to fetch current robot state after retries.");
        rclcpp::shutdown();
        return 1;
    }
    
   //geometry_msgs::msg::Pose current_pose = move_group_interface.getCurrentPose().pose;
    
    // Calculate the target pose
    geometry_msgs::msg::Pose target_pose;
    target_pose.position.x = current_x + delta_x;
    target_pose.position.y = current_y + delta_y;
    target_pose.position.z = current_z + delta_z;
    target_pose.orientation.x = current_i;
    target_pose.orientation.y = current_j;
    target_pose.orientation.z = current_k;
    target_pose.orientation.w = current_w;
    move_group_interface.setPoseTarget(target_pose);

    RCLCPP_INFO(logger, "Current Pose: time=%f x=%f, y=%f, z=%f, i=%f, j=%f, k=%f, w=%f", current_time, current_x, current_y, current_z, current_i, current_j, current_k, current_w);
    RCLCPP_INFO(logger, "Target Pose: x=%f, y=%f, z=%f, i=%f, j=%f, k=%f, w=%f", target_pose.position.x, target_pose.position.y, target_pose.position.z, target_pose.orientation.x, target_pose.orientation.y, target_pose.orientation.z, target_pose.orientation.w);

    // Create a plan to that target pose
    moveit::planning_interface::MoveGroupInterface::Plan plan;
    //plan.planning_time_ will contain data on the amount of time taken to plan
    bool success = static_cast<bool>(move_group_interface.plan(plan));

    // Execute the plan
    if (success) {
        draw_trajectory_tool_path(plan.trajectory_);
        moveit_visual_tools.trigger();
        move_group_interface.execute(plan);
        RCLCPP_INFO(logger, "Motion executed successfully!");
    } else {
        RCLCPP_ERROR(logger, "Planning failed!");
    }

    // Shutdown ROS
    rclcpp::shutdown();
    return 0;
}
