#include <memory>
#include <rclcpp/rclcpp.hpp>
#include <moveit/move_group_interface/move_group_interface.h>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <moveit_msgs/msg/constraints.hpp>
#include <string>
#include <tf2/LinearMath/Quaternion.h>
#include <cmath> // (For M_PI and std::stod)

int main(int argc, char* argv[])
{
    // Initializing ROS and create the Node
    rclcpp::init(argc, argv);
    auto node = std::make_shared<rclcpp::Node>(
        "moveit_moveto_card", rclcpp::NodeOptions().automatically_declare_parameters_from_overrides(true));

    // Creating a ROS logger
    auto logger = rclcpp::get_logger("moveit_moveto_card");

    // Ensure correct number of arguments are provided
    if (argc != 9) {
        RCLCPP_ERROR(logger, "Usage: ros2 run <package_name> <executable_name> <planning_group> <planner_type> x y z roll pitch yaw ");
        return 1;
    }

    // Parsing the input arguments
    double x = std::stod(argv[3])/1000.0;  //in mm
    double y = std::stod(argv[4])/1000.0;  //in mm
    double z = std::stod(argv[5])/1000.0;  //in mm
    double roll_deg = std::stod(argv[6]);
    double pitch_deg = std::stod(argv[7]);
    double yaw_deg = std::stod(argv[8]);
    std::string planner_type = argv[2];
    std::string planning_group_ref = argv[1];
    
    std::string PLANNING_GROUP;
    if (planning_group_ref == "a3c"){
        PLANNING_GROUP = "a3c_robot_arm";
    }else if (planning_group_ref == "a5c"){
        PLANNING_GROUP = "hifu_a5c_robot_arm";
    } else {
        RCLCPP_ERROR(logger, "Invalid Planning Group! use 'a3c' or 'a5c'.");
        return 1;
    }

    // Converting degrees to radians
    double roll = roll_deg * M_PI / 180.0;
    double pitch = pitch_deg * M_PI / 180.0;
    double yaw = yaw_deg * M_PI / 180.0;

    // Converting Euler angles to Quaternion
    tf2::Quaternion quaternion;
    quaternion.setRPY(roll, pitch, yaw);

    // Creating the MoveIt MoveGroup Interface
    using moveit::planning_interface::MoveGroupInterface;
    MoveGroupInterface move_group_interface(node, PLANNING_GROUP);

    // Setting the planner based on the user input
    if (planner_type == "pilz") {
        move_group_interface.setPlanningPipelineId("pilz_industrial_motion_planner");
        move_group_interface.setPlannerId("PTP");
    } else if (planner_type == "ompl") {
        move_group_interface.setPlanningPipelineId("ompl");
        move_group_interface.setPlannerId("RRTConnectkConfigDefault"); // OMPL planner configuration
    } else {
        RCLCPP_ERROR(logger, "Invalid planner type! Use 'pilz' or 'ompl'.");
        return 1;
    }

    // Setting a target Pose
    auto const target_pose = [x, y, z, quaternion] {
        geometry_msgs::msg::Pose msg;
        msg.orientation.w = quaternion.getW();
        msg.orientation.x = quaternion.getX();
        msg.orientation.y = quaternion.getY();
        msg.orientation.z = quaternion.getZ();
        msg.position.x = x;
        msg.position.y = y;
        msg.position.z = z;

        return msg;
    }();
    move_group_interface.setPoseTarget(target_pose, "l6");

    // Creating a plan to that target pose
    moveit::planning_interface::MoveGroupInterface::Plan plan;
    bool success = static_cast<bool>(move_group_interface.plan(plan));

    // Executing the plan
    if (success) {
        move_group_interface.execute(plan);
    } else {
        RCLCPP_ERROR(logger, "Planning failed!");
    }

    // Shutdown ROS
    rclcpp::shutdown();
    return 0;
}
