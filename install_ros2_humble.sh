#!/bin/bash

# ===============================
# Script: Setup ROS 2 Humble
# Purpose: Install and configure ROS 2 Humble
# ===============================

# Configure locale settings
locale  # check for UTF-8
sudo apt update && sudo apt install locales
sudo locale-gen en_US en_US.UTF-8
sudo update-locale LC_ALL=en_US.UTF-8 LANG=en_US.UTF-8
export LANG=en_US.UTF-8
locale  # verify settings

# Install required utilities and repositories
sudo apt install software-properties-common
sudo add-apt-repository universe

# Install curl and add ROS 2 GPG key
sudo apt update && sudo apt install curl -y
sudo curl -sSL https://raw.githubusercontent.com/ros/rosdistro/master/ros.key -o /usr/share/keyrings/ros-archive-keyring.gpg

# Add ROS 2 repository
echo "deb [arch=$(dpkg --print-architecture) signed-by=/usr/share/keyrings/ros-archive-keyring.gpg] http://packages.ros.org/ros2/ubuntu $(. /etc/os-release && echo $UBUNTU_CODENAME) main" | sudo tee /etc/apt/sources.list.d/ros2.list > /dev/null

# Update APT package list and install ROS 2
sudo apt update
sudo apt install ros-humble-ros-base
sudo apt install ros-dev-tools

# Completion message
echo "ROS 2 Humble installation and setup completed successfully!"

