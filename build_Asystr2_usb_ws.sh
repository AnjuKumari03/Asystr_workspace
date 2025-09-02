#!/bin/bash

# Function to check if ROS 2 Humble is installed
check_ros2() {
    if [ -f /opt/ros/humble/setup.bash ]; then
        source /opt/ros/humble/setup.bash
    fi

    if ! command -v ros2 &> /dev/null; then
        echo "ROS 2 Humble is not installed. Installing..."
        chmod a+x ./install_ros2_humble.sh
        ./install_ros2_humble.sh
    else
        if [ "$ROS_DISTRO" == "humble" ]; then
            echo "ROS 2 Humble is installed."
        else
            echo "Incorrect ROS 2 version detected: $ROS_DISTRO. Please install ROS 2 Humble."
            exit 1
        fi
    fi
}

# Function to check if MoveIt2 is installed
check_moveit2() {
    # Ensure ROS 2 environment is sourced
    source /opt/ros/humble/setup.bash

    # Suppress broken pipe errors
    if ! ros2 pkg list 2>/dev/null | grep -q "^moveit" ; then
        echo "MoveIt2 is not installed. Installing..."
        chmod a+x ./install_moveit2.sh
        ./install_moveit2.sh
    else
        echo "MoveIt2 is installed."
    fi
}


# Check ROS 2 Humble installation
check_ros2

# Check MoveIt2 installation
check_moveit2

# Navigate to the workspace
WORKSPACE_DIR="."
if [ ! -d "$WORKSPACE_DIR" ]; then
    echo "Workspace directory not found."
    exit 1
fi

cd "$WORKSPACE_DIR"

# Source ROS 2 environment
source /opt/ros/humble/setup.bash

colcon build --packages-select asystr2_interface

source install/setup.bash

# Build the workspace using colcon
colcon build --executor sequential

# Return to home directory
cd ~

