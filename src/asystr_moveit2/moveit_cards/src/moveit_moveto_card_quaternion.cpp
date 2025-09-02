#include <memory>
#include <rclcpp/rclcpp.hpp>
#include <moveit/move_group_interface/move_group_interface.h>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <moveit_msgs/msg/constraints.hpp>

int main(int argc, char* argv[])
{
    // Initialize ROS and create the Node
    rclcpp::init(argc, argv);
    auto node = std::make_shared<rclcpp::Node>(
        "moveit_moveto_card_quaternion", rclcpp::NodeOptions().automatically_declare_parameters_from_overrides(true));

    // Create a ROS logger
    auto logger = rclcpp::get_logger("moveit_moveto_card_quaternion");

    // Ensure correct number of arguments are provided
    if (argc != 8) {
        RCLCPP_ERROR(logger, "Usage: ros2 run <package_name> <node_name> x y z i j k w");
        return 1;
    }

    // Parse the input arguments
    double x = std::stod(argv[1]);
    double y = std::stod(argv[2]);
    double z = std::stod(argv[3]);
    double i = std::stod (argv[4]);
    double j = std::stod (argv[5]);
    double k = std::stod (argv[6]);
    double w = std::stod(argv[7]);
    
    // Create the MoveIt MoveGroup Interface
    using moveit::planning_interface::MoveGroupInterface;
    MoveGroupInterface move_group_interface(node, "a3c_robot_arm");
    
    move_group_interface.setPlanningPipelineId("pilz_industrial_motion_planner");
    move_group_interface.setPlannerId("PTP");
    
    // Set a target Pose
    auto const target_pose = [x, y, z, i, j, k, w]{
        geometry_msgs::msg::Pose msg;
        msg.orientation.w = w;
        msg.orientation.x = i;
        msg.orientation.y = j;
        msg.orientation.z = k;
        msg.position.x = x;
        msg.position.y = y;
        msg.position.z = z;
        
        return msg;
    }();
    move_group_interface.setPoseTarget(target_pose, "l6");

 // Setting constraints
    // moveit_msgs::msg::Constraints goal_constraint;
    
    // moveit_msgs::msg::PositionConstraint pos_constraint;
    // pos_constraint.link_name = "l6";
    // pos_constraint.header.frame_id = "base_link";
    // pos_constraint.weight = 1.0;
    // pos_constraint.constraint_region.primitive_poses.push_back(target_pose.pose);
    // goal_constraint.position_constraints.push_back(pos_constraint);
    // move_group_interface.setPathConstraints(goal_constraint);

    // Create a plan to that target pose
    moveit::planning_interface::MoveGroupInterface::Plan plan;
    //plan.planning_time_ will contain data on the amount of time taken to plan
    RCLCPP_INFO(logger, "time taken to plan: %f", plan.planning_time_);
    bool success = static_cast<bool>(move_group_interface.plan(plan));

    // Execute the plan
    if (success) {
        move_group_interface.execute(plan);
    } else {
        RCLCPP_ERROR(logger, "Planning failed!");
    }

    // Shutdown ROS
    rclcpp::shutdown();
    return 0;
}
