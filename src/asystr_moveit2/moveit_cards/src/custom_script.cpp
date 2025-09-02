#include <inttypes.h>
#include <memory>
#include <string>
#include <iostream>
#include "moveit_msgs/action/move_group_sequence.hpp"
#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"
#include "moveit_msgs/msg/motion_sequence_item.hpp"
#include <moveit/kinematic_constraints/utils.h>
#include <moveit/robot_model_loader/robot_model_loader.h>
#include <moveit/robot_model/robot_model.h>
#include <moveit/robot_state/robot_state.h>
#include <moveit/robot_state/conversions.h>

using MoveGroupSequence = moveit_msgs::action::MoveGroupSequence;
using GoalHandleMove = rclcpp_action::ClientGoalHandle<MoveGroupSequence>;

void initialize_motion_sequence(moveit_msgs::msg::MotionSequenceRequest& sequence_request, const moveit::core::RobotStatePtr& robot_state_)
{
    moveit_msgs::msg::MotionSequenceItem item1;
    item1.blend_radius = 0.05;
    item1.req.group_name = "a3c_robot_arm";
    item1.req.planner_id = "PTP";
    item1.req.allowed_planning_time = 10;
    item1.req.max_velocity_scaling_factor = 0.05;
    item1.req.max_acceleration_scaling_factor = 0.05;

    moveit::core::robotStateToRobotStateMsg(*robot_state_, item1.req.start_state);

    // First point target position
    geometry_msgs::msg::PoseStamped target_pose1;
    target_pose1.header.frame_id = "base_link";
    target_pose1.pose.position.x = 0.171;
    target_pose1.pose.position.y = 0.454;
    target_pose1.pose.position.z = 0.184;
    target_pose1.pose.orientation.x = 0.613;
    target_pose1.pose.orientation.y = 0.357;
    target_pose1.pose.orientation.z = 0.607;
    target_pose1.pose.orientation.w = 0.358;

    item1.req.goal_constraints.resize(1);
    item1.req.goal_constraints[0] = kinematic_constraints::constructGoalConstraints("l6", target_pose1);

    sequence_request.items.push_back(item1);



    // Second point target position
    moveit_msgs::msg::MotionSequenceItem item2;
    item2.blend_radius = 0.05;
    item2.req.group_name = "a3c_robot_arm";
    item2.req.planner_id = "PTP";           //LIN
    item2.req.allowed_planning_time = 10;
    item2.req.max_velocity_scaling_factor = 0.1;
    item2.req.max_acceleration_scaling_factor = 0.1;

    geometry_msgs::msg::PoseStamped target_pose2;
    target_pose2.header.frame_id = "base_link";
    target_pose2.pose.position.x = 0.173;
    target_pose2.pose.position.y = 0.2;
    target_pose2.pose.position.z = 0.63;
    target_pose2.pose.orientation.x = 0.613;
    target_pose2.pose.orientation.y = 0.454;
    target_pose2.pose.orientation.z = 0.607;
    target_pose2.pose.orientation.w = 0.358;

    item2.req.goal_constraints.resize(1);
    item2.req.goal_constraints[0] = kinematic_constraints::constructGoalConstraints("l6", target_pose2);
    sequence_request.items.push_back(item2);

    // Third point target position

    moveit_msgs::msg::MotionSequenceItem item3;
    item3.blend_radius = 0.0;   //remember: last blend r=0
    item3.req.group_name = "a3c_robot_arm";
    item3.req.planner_id = "PTP";           //LIN
    item3.req.allowed_planning_time = 10;
    item3.req.max_velocity_scaling_factor = 0.1;
    item3.req.max_acceleration_scaling_factor = 0.1;

    geometry_msgs::msg::PoseStamped target_pose3;
    target_pose3.header.frame_id = "base_link";
    target_pose3.pose.position.x = 0.17;
    target_pose3.pose.position.y = 0.462;
    target_pose3.pose.position.z = 0.40;
    target_pose3.pose.orientation.x = 0.613;
    target_pose3.pose.orientation.y = 0.357;
    target_pose3.pose.orientation.z = 0.607;
    target_pose3.pose.orientation.w = 0.358;

    item3.req.goal_constraints.resize(1);
    item3.req.goal_constraints[0] = kinematic_constraints::constructGoalConstraints("l6", target_pose3);
    sequence_request.items.push_back(item3);
     
}

int main(int argc, char **argv)
{
    rclcpp::init(argc, argv);
    auto node = rclcpp::Node::make_shared("my_action_client");

    auto client_ptr = rclcpp_action::create_client<MoveGroupSequence>(
        node,
        "/sequence_move_group");

    robot_model_loader::RobotModelLoader robot_model_loader(node);
    const moveit::core::RobotModelPtr& kinematic_model = robot_model_loader.getModel();
    moveit::core::RobotStatePtr robot_state = std::make_shared<moveit::core::RobotState>(kinematic_model);
    robot_state->setToDefaultValues();

    moveit_msgs::msg::MotionSequenceRequest sequence_request;
    initialize_motion_sequence(sequence_request, robot_state);

    if (!client_ptr->wait_for_action_server(std::chrono::seconds(10))) {
        RCLCPP_ERROR(node->get_logger(), "Action server not available after waiting");
        rclcpp::shutdown();
        return 1;
    }

    auto goal_msg = MoveGroupSequence::Goal();
    goal_msg.request = sequence_request;
    goal_msg.planning_options.planning_scene_diff.is_diff = true;
    goal_msg.planning_options.planning_scene_diff.robot_state.is_diff = true;
    goal_msg.planning_options.plan_only = false;

    RCLCPP_INFO(node->get_logger(), "Sending goal");

    auto send_goal_options = rclcpp_action::Client<MoveGroupSequence>::SendGoalOptions();
    send_goal_options.goal_response_callback = [](const GoalHandleMove::SharedPtr & goal_handle)
    {
        if (!goal_handle) {
            RCLCPP_ERROR(rclcpp::get_logger("rclcpp"), "Goal was rejected by server");
        } else {
            RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Goal accepted by server, waiting for result");
        }
    };

    send_goal_options.feedback_callback = [](GoalHandleMove::SharedPtr, const std::shared_ptr<const MoveGroupSequence::Feedback> feedback)
    {
        RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Feedback received: %s", feedback->state.c_str());
    };

    send_goal_options.result_callback = [](const GoalHandleMove::WrappedResult & result)
    {
        switch (result.code) {
            case rclcpp_action::ResultCode::SUCCEEDED:
                RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Goal succeeded");
                break;
            case rclcpp_action::ResultCode::ABORTED:
                RCLCPP_ERROR(rclcpp::get_logger("rclcpp"), "Goal was aborted");
                break;
            case rclcpp_action::ResultCode::CANCELED:
                RCLCPP_ERROR(rclcpp::get_logger("rclcpp"), "Goal was canceled");
                break;
            default:
                RCLCPP_ERROR(rclcpp::get_logger("rclcpp"), "Unknown result code");
                break;
        }
        RCLCPP_INFO(rclcpp::get_logger("rclcpp"), "Error code: %d", result.result->response.error_code.val);
        rclcpp::shutdown();
    };

    auto goal_handle_future = client_ptr->async_send_goal(goal_msg, send_goal_options);

    rclcpp::spin(node);

    return 0;
}
