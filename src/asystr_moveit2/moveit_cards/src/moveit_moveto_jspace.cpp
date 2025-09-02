
#include <moveit/move_group_interface/move_group_interface.h>
#include <moveit/planning_scene_interface/planning_scene_interface.h>
#include <moveit_msgs/msg/display_robot_state.hpp>
#include <moveit_msgs/msg/display_trajectory.hpp>
#include <cmath>

static const rclcpp::Logger LOGGER = rclcpp::get_logger("script running");
// static const std::string PLANNING_GROUP;

int main(int argc, char **argv) {
  rclcpp::init(argc, argv);
  rclcpp::NodeOptions node_options;
  node_options.automatically_declare_parameters_from_overrides(true);
  auto move_group_node =
      rclcpp::Node::make_shared("moveit_moveto_jspace", node_options);

  rclcpp::executors::SingleThreadedExecutor executor;
  executor.add_node(move_group_node);
  std::thread([&executor]() { executor.spin(); }).detach();

auto logger = rclcpp::get_logger("moveit_moveto_jspace");

    if (argc != 9) {
        RCLCPP_ERROR(logger, "Usage: ros2 run <package_name> <executable_name> <planning_group> <planner_type> θ1 θ2 θ3 θ4 θ5 θ6 ");
        return 1;
    }
    std::string planning_group_ref = argv[1];
    // std::string PLANNING_GROUP = planning_group_ref + "_robot_arm";
    std::string PLANNING_GROUP;
    if (planning_group_ref == "a3c"){
        PLANNING_GROUP = "a3c_robot_arm";
    }else if (planning_group_ref == "a5c"){
        PLANNING_GROUP = "hifu_a5c_robot_arm";
    } else {
        RCLCPP_ERROR(logger, "Invalid Planning Group! use 'a3c' or 'a5c'.");
        return 1;
    }
    
  moveit::planning_interface::MoveGroupInterface move_group(move_group_node,
                                                            PLANNING_GROUP);

  const moveit::core::JointModelGroup *joint_model_group =
      move_group.getCurrentState()->getJointModelGroup(PLANNING_GROUP);

  RCLCPP_INFO(LOGGER, "Planning frame: %s",
              move_group.getPlanningFrame().c_str());

  RCLCPP_INFO(LOGGER, "End effector link: %s",
              move_group.getEndEffectorLink().c_str());

  RCLCPP_INFO(LOGGER, "Available Planning Groups:");
  std::copy(move_group.getJointModelGroupNames().begin(),
            move_group.getJointModelGroupNames().end(),
            std::ostream_iterator<std::string>(std::cout, ", "));
    
  moveit::core::RobotStatePtr current_state = move_group.getCurrentState(10);

  std::vector<double> joint_group_positions;
  current_state->copyJointGroupPositions(joint_model_group,
                                         joint_group_positions);
  std::string planner_type = argv[2];
  //angles
  joint_group_positions[0] = std::stod(argv[3])*M_PI/180;   //0.00;  
  joint_group_positions[1] = std::stod(argv[4])*M_PI/180;    //-2.50;  
  joint_group_positions[2] = std::stod(argv[5])*M_PI/180;    //1.50;  
  joint_group_positions[3] = std::stod(argv[6])*M_PI/180;    //-1.50;  
  joint_group_positions[4] = std::stod(argv[7])*M_PI/180;   //-1.55;  
  joint_group_positions[5] = std::stod(argv[8])*M_PI/180;     //0.00;
  move_group.setJointValueTarget(joint_group_positions);

  if (planner_type == "pilz") {
        move_group.setPlanningPipelineId("pilz_industrial_motion_planner");
        move_group.setPlannerId("PTP");
    } else if (planner_type == "ompl") {
        move_group.setPlanningPipelineId("ompl");
        move_group.setPlannerId("RRTConnectkConfigDefault"); // OMPL planner configuration
    } else {
        RCLCPP_ERROR(logger, "Invalid planner type! Use 'pilz' or 'ompl'.");
        return 1;
    }
    
  moveit::planning_interface::MoveGroupInterface::Plan my_plan;

  bool success =
      (move_group.plan(my_plan) == moveit::core::MoveItErrorCode::SUCCESS);
    
  move_group.execute(my_plan);

  rclcpp::shutdown();
  return 0;
}
