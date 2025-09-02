#include <moveit/move_group_interface/move_group_interface.h>
#include <moveit/planning_scene_interface/planning_scene_interface.h>
#include <moveit_msgs/msg/display_robot_state.hpp>
#include <moveit_msgs/msg/display_trajectory.hpp>
#include <rclcpp/rclcpp.hpp>
#include <memory>
#include <cmath>
#include <thread>
#include <iostream>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

static const rclcpp::Logger LOGGER = rclcpp::get_logger("move_group_demo");

int main(int argc, char **argv) {
    rclcpp::init(argc, argv);
    rclcpp::NodeOptions node_options;
    node_options.automatically_declare_parameters_from_overrides(true);
    auto move_group_node = rclcpp::Node::make_shared("move_group_interface_tutorial", node_options);

    rclcpp::executors::SingleThreadedExecutor executor;
    executor.add_node(move_group_node);
    std::thread([&executor]() { executor.spin(); }).detach();

    static const std::string PLANNING_GROUP_ARM = "a3c_robot_arm";
    moveit::planning_interface::MoveGroupInterface move_group_arm(move_group_node, PLANNING_GROUP_ARM);
    const moveit::core::JointModelGroup *joint_model_group_arm = move_group_arm.getCurrentState()->getJointModelGroup(PLANNING_GROUP_ARM);

    // Get Current State
    moveit::core::RobotStatePtr current_state_arm = move_group_arm.getCurrentState(10);
    std::vector<double> joint_group_positions_arm;
    current_state_arm->copyJointGroupPositions(joint_model_group_arm, joint_group_positions_arm);

    move_group_arm.setStartStateToCurrentState();

    moveit::planning_interface::MoveGroupInterface::Plan my_plan_arm;
    bool success_arm = (move_group_arm.plan(my_plan_arm) == moveit::core::MoveItErrorCode::SUCCESS);

    if (success_arm) {
        move_group_arm.execute(my_plan_arm);
    } else {
        RCLCPP_ERROR(LOGGER, "Failed to plan initial motion.");
    }

    // Home
    RCLCPP_INFO(LOGGER, "Moving to Home Position");
    geometry_msgs::msg::Pose target_pose1;
    target_pose1.orientation.x = -1.0;
    target_pose1.orientation.y = 0.00;
    target_pose1.orientation.z = 0.00;
    target_pose1.orientation.w = 0.00;
    target_pose1.position.x = 0.343;
    target_pose1.position.y = 0.132;
    target_pose1.position.z = 0.264;
    move_group_arm.setPoseTarget(target_pose1);

    success_arm = (move_group_arm.plan(my_plan_arm) == moveit::core::MoveItErrorCode::SUCCESS);
    if (success_arm) {
        move_group_arm.execute(my_plan_arm);
    } else {
        RCLCPP_ERROR(LOGGER, "Failed to move to home position.");
    }

    // Approach
    RCLCPP_INFO(LOGGER, "Approaching the object");
    std::vector<geometry_msgs::msg::Pose> approach_waypoints;
    target_pose1.position.z -= 0.03;
    approach_waypoints.push_back(target_pose1);

    target_pose1.position.z -= 0.03;
    approach_waypoints.push_back(target_pose1);

    moveit_msgs::msg::RobotTrajectory trajectory_approach;
    const double jump_threshold = 0.0;
    const double eef_step = 0.01;
    double fraction = move_group_arm.computeCartesianPath(approach_waypoints, eef_step, jump_threshold, trajectory_approach);

    move_group_arm.execute(trajectory_approach);

    // Circular Motion
    double x_0 = 0.343; // Center x position
    double y_0 = 0.132; // Center y position
    double radius = 0.05; // 5cm radius
    RCLCPP_INFO(LOGGER, "Executing circular motion");

    std::vector<geometry_msgs::msg::Pose> circular_waypoints;
    for (double theta = 0; theta <= 2 * M_PI; theta += 0.02) {
        target_pose1.position.x = x_0 + radius * cos(theta);
        target_pose1.position.y = y_0 + radius * sin(theta);
        circular_waypoints.push_back(target_pose1);
    }

    moveit_msgs::msg::RobotTrajectory trajectory_circle;
    fraction = move_group_arm.computeCartesianPath(circular_waypoints, eef_step, jump_threshold, trajectory_circle);
    
   /* if (fraction > 0.9) { // Ensures a substantial part of the path is feasible
        move_group_arm.execute(trajectory_retreat);
    } else {
        RCLCPP_ERROR(LOGGER, "Failed to compute a substantial circular path.");
    }   */
    move_group_arm.execute(trajectory_circle);

    rclcpp::shutdown();
    return 0;
}
