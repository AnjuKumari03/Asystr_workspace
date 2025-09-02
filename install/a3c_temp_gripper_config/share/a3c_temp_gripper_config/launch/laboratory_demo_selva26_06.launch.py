import os
import xacro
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
        MoveItConfigsBuilder(robot_name="a3c_temp_gripper", package_name="a3c_temp_gripper_config")
        .robot_description(file_path="config/a3c_temp_gripper.urdf.xacro")
        .robot_description_semantic(file_path="config/a3c_temp_gripper.srdf")
        .trajectory_execution(file_path="config/moveit_controllers.yaml")
        .planning_pipelines(pipelines=["ompl", "chomp", "pilz_industrial_motion_planner"])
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

    sub_station_xacro_path = os.path.join(
        get_package_share_directory("a3c_temp_gripper_config"),
        "urdf",
        "subs_station.urdf.xacro"
    )
    subs_station_urdf = xacro.process_file(sub_station_xacro_path).toxml()
    print("==== SUBSTRATE URDF ====")
    print(subs_station_urdf)

    # Create robot_state_publisher for the mesh object
    subs_station_state_publisher = Node(
    package="robot_state_publisher",
    executable="robot_state_publisher",
    name="substrate_station_state_publisher",
    parameters=[{"robot_description": subs_station_urdf}],
    output="screen"
    )


    # Publish static transform for positioning the object
    static_sub_station_tf = Node(
        package="tf2_ros",
        executable="static_transform_publisher",
        name="static_transform_base_link",
        arguments=["0.350", "0.2", "0.1", "1.5708", "0.0", "0.0", "world", "substrate_station_base_link"],
        output="screen"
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

    # ros2_control using FakeSystem as hardware (use original working paths)
    ros2_controllers_path = os.path.join(
        get_package_share_directory("a3c_temp_gripper_config"),
        "config",
        "ros2_controllers.yaml",
    )

    moveit_controllers_path = os.path.join(
        get_package_share_directory("a3c_temp_gripper_config"),
        "config",
        "moveit_controllers.yaml",
    )

    # The control nodes (simplified like original)
    ros2_control_node = Node(
        package="controller_manager",
        executable="ros2_control_node",
        parameters=[ros2_controllers_path],
        remappings=[
            ("/controller_manager/robot_description", "/robot_description"),
        ],
        output="screen",
    )

    joint_state_broadcaster_spawner = Node(
        package="controller_manager",
        executable="spawner",
        arguments=[
            "joint_state_broadcaster",
            "--controller-manager",
            "/controller_manager",
        ],
    )

    a3c_robot_arm_controller_spawner = Node(
        package="controller_manager",
        executable="spawner",
        arguments=["a3c_robot_arm_controller", "-c", "/controller_manager"],
    )

    # Laboratory Scene Node - starts after everything else is ready
    laboratory_scene_node = Node(
        package="a3c_temp_gripper_config",
        executable="laboratory_scene",
        name="laboratory_scene",
        output="screen",
    )

    # Delay laboratory scene loading to ensure MoveIt is ready
    delayed_laboratory_scene = TimerAction(
        period=8.0,  # Wait 8 seconds for everything to start
        actions=[laboratory_scene_node]
    )

    return LaunchDescription(
        [
            static_tf_node,
            robot_state_publisher,
            move_group_node,
            ros2_control_node,
            joint_state_broadcaster_spawner,
            a3c_robot_arm_controller_spawner,
            rviz_node,
            delayed_laboratory_scene,
            subs_station_state_publisher,
            static_sub_station_tf,
        ]
    )
