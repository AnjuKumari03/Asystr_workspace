import os
from launch import LaunchDescription
from launch_ros.parameter_descriptions import ParameterValue
from launch_ros.actions import Node
from launch.substitutions import Command
from ament_index_python import get_package_share_path

def generate_launch_description(): 

    # store "a3c_v0.urdf" file path and store in "urdf_path"
    urdf_path = os.path.join(get_package_share_path('a3c_description'),
                             'urdf', 'gripper_actuator.urdf.xacro')
    
    # store "urdf_config.rviz" configuration file path in "rviz_config_path"
    rviz_config_path = os.path.join(get_package_share_path('a3c_description'),
                                   'rviz', 'gripper_actuator.rviz')
    
    # Command --> converts the "a3c_v0.urdf" to xacro format
    # ParameterValue --> returns the urdf for the xacro file
    robot_description = ParameterValue(Command(['xacro ', urdf_path]), value_type=str)

    # start node "robot_state_publisher" with parameter "robot_description"
    robot_state_publisher_node = Node(
        package="robot_state_publisher",                                   # package name
        executable="robot_state_publisher",                                # node name
        parameters=[{'robot_description': robot_description}]              # passing parameter
    )

    # create a fake "joint_state_publisher" with gui to change the joint data using the node "joint_state_publisher_gui"
    joint_state_publisher_gui_node = Node(
        package="joint_state_publisher_gui",
        executable="joint_state_publisher_gui"
    )

    # visualize the robot using rviz
    rviz2_node = Node(
        package="rviz2",
        executable="rviz2",
        arguments=['-d', rviz_config_path]
    )
    
    # run all the commands that are created above
    return LaunchDescription([
        robot_state_publisher_node,
        joint_state_publisher_gui_node,
        rviz2_node
    ])
