#!/bin/bash

# Source ROS 2 Humble setup
source /opt/ros/humble/setup.bash

# Install MoveIt and related packages
sudo apt-get install ros-humble-moveit  # Install MoveIt
sudo apt-get install ros-humble-controller-manager  # Install controller manager
sudo apt-get install ros-humble-controller-manager-msgs  # Install controller manager messages
sudo apt-get install ros-humble-control-msgs  # Install control messages
sudo apt-get install ros-humble-controller-interface  # Install controller interface
sudo apt-get install ros-humble-ros2-control  # Install ROS 2 control
sudo apt-get install ros-humble-ros2-controllers  # Install ROS 2 controllers
sudo apt-get install ros-humble-moveit-servo  # Install MoveIt Servo
sudo apt-get install ros-humble-actuator-msgs  # Install actuator messages
sudo apt-get install ros-humble-moveit-visual-tools  # Install MoveIt visual tools

# Completion message
echo "MoveIt2 and related packages installation completed successfully!"

