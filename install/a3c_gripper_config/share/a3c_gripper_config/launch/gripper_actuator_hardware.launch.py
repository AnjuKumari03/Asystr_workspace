import os
from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import TimerAction
from ament_index_python.packages import get_package_share_directory
from moveit_configs_utils import MoveItConfigsBuilder

def generate_launch_description():
    # Path for the warehouse database (use the original working path)
    warehouse_path = os.path.join(get_package_share_directory("a3c_model"), "warehouse_sqlite", "warehouse_db.sqlite")

    # For the warehouse configurations
    warehouse_ros_config = {
        "warehouse_plugin": "warehouse_ros_sqlite::DatabaseConnection",
        "warehouse_host": warehouse_path,
    }

    moveit_config = (
        MoveItConfigsBuilder(robot_name="a3c_gripper_actuator", package_name="a3c_gripper_config")
        .robot_description(file_path="config/a3c_gripper_actuator.urdf.xacro")
        .robot_description_semantic(file_path="config/a3c_gripper_actuator.srdf")
        .trajectory_execution(file_path="config/moveit_controllers_gripper_actuator.yaml")
        .planning_pipelines(pipelines=["ompl", "chomp", "pilz_industrial_motion_planner"])
        .joint_limits(file_path="config/joint_limits_gripper_actuator.yaml")
        .to_moveit_configs()
    )

    # Start the actual move_group node/action server
    move_group_node = Node(
        package="moveit_ros_move_group",
        executable="move_group",
        output="screen",
        parameters=[
            moveit_config.to_dict(),
            warehouse_ros_config,
            {"publish_robot_description_semantic": True},
        ],
        arguments=["--ros-args", "--log-level", "info"],
    )

    # RViz - Use original approach
    rviz_base = os.path.join(
        get_package_share_directory("a3c_model_config"), "launch"
    )
    rviz_config = os.path.join(rviz_base, "moveit.rviz")
    rviz_node = Node(
        package="rviz2",
        executable="rviz2",
        name="rviz2",
        output="log",
        arguments=["-d", rviz_config],
        parameters=[
            moveit_config.robot_description,
            moveit_config.robot_description_semantic,
            moveit_config.planning_pipelines,
            moveit_config.robot_description_kinematics,
            warehouse_ros_config,
        ],
    )

    # Static TF
    static_tf_node = Node(
        package="tf2_ros",
        executable="static_transform_publisher",
        name="static_transform_publisher",
        output="log",
        arguments=["0.0", "0.0", "0.0", "0.0", "0.0", "0.0", "world", "base_link"],
    )

    # Publish TF
    robot_state_publisher = Node(
        package="robot_state_publisher",
        executable="robot_state_publisher",
        name="robot_state_publisher",
        output="both",
        parameters=[moveit_config.robot_description],
    )

    # HARDWARE MODIFICATION 3: Use hardware controllers configuration
    ros2_controllers_path = os.path.join(
        get_package_share_directory("a3c_gripper_config"),
        "config",
        "ros2_controllers_gripper_actuator_hardware.yaml",  # Use hardware version
    )

    moveit_controllers_path = os.path.join(
        get_package_share_directory("a3c_gripper_config"),
        "config",
        "moveit_controllers_gripper_actuator.yaml",
    )

     # The control nodes
    moveit_control_node = Node(
        package="controller_manager",
        executable="spawner",
        parameters=[moveit_controllers_path],
        remappings=[
            ("/controller_manager/robot_description", "/robot_description"),
        ],
        output="screen",
    )
    
    ros2_control_node = Node(
        package="controller_manager",
        executable="ros2_control_node",
        parameters=[ros2_controllers_path],
        remappings=[
            ("/controller_manager/robot_description", "/robot_description"),
        ],
        output="screen",
    )

    # joint_state_broadcaster_spawner = Node(
    #     package="controller_manager",
    #     executable="spawner",
    #     arguments=[
    #         "joint_state_broadcaster",
    #         "--controller-manager",
    #         "/controller_manager",
    #     ],
    # )


    a3c_robot_arm_controller_spawner = Node(
        package="controller_manager",
        executable="spawner",
        arguments=["a3c_robot_arm_controller", "-c", "/controller_manager"],
    )


    laboratory_scene_node = Node(
        package="a3c_gripper_config",
        executable="laboratory_scene",
        name="laboratory_scene",
        output="screen",
    )

    # Delay laboratory scene loading to ensure MoveIt is ready
    delayed_laboratory_scene = TimerAction(
        period=8.0,  # Wait 8 seconds for everything to start
        actions=[laboratory_scene_node]
    )

    # HARDWARE LAUNCH: Follow original a3c.launch.py pattern
    # Only launch RViz and MoveIt, hardware interface is handled elsewhere
    return LaunchDescription(
        [
            # HARDWARE PATTERN: Minimal launch like original a3c.launch.py
            rviz_node,
            # move_group_node,  # COMMENT OUT: Like original a3c.launch.py
            delayed_laboratory_scene,
            #joint_state_broadcaster_spawner,  
        ]
    )

if __name__ == '__main__':
    from pprint import pprint
    moveit_config = (
        MoveItConfigsBuilder(robot_name="a3c_gripper_actuator", package_name="a3c_gripper_config")
        .robot_description(file_path="config/a3c_gripper_actuator.urdf.xacro")
        .robot_description_semantic(file_path="config/a3c_gripper_actuator.srdf")
        .trajectory_execution(file_path="config/moveit_controllers_gripper_actuator.yaml")
        .planning_pipelines(pipelines=["ompl", "chomp", "pilz_industrial_motion_planner"])
        .joint_limits(file_path="config/joint_limits_gripper_actuator.yaml")
        .to_moveit_configs()
    )
    moveit_configs = moveit_config.to_dict()
    pprint(moveit_configs)
