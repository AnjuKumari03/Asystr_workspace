cmake_minimum_required(VERSION 3.8)
project(moveit_cards)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(moveit_core REQUIRED)
find_package(moveit_ros_planning_interface REQUIRED)
find_package(tf2 REQUIRED)
find_package(moveit_visual_tools REQUIRED)

add_executable(moveit_moveto_card_quaternion src/moveit_moveto_card_quaternion.cpp)
add_executable(moveit_moveby_card src/moveit_moveby_card.cpp)
add_executable(moveit_moveto_card src/moveit_moveto_card.cpp)
add_executable(moveit_moveto_jspace src/moveit_moveto_jspace.cpp)
add_executable(custom_script src/custom_script.cpp)

ament_target_dependencies(moveit_moveto_card_quaternion
  rclcpp
  moveit_core
  moveit_ros_planning_interface
)

ament_target_dependencies(moveit_moveby_card
  rclcpp
  moveit_core
  moveit_ros_planning_interface
  moveit_visual_tools
)

ament_target_dependencies(moveit_moveto_card
  rclcpp
  moveit_core
  moveit_ros_planning_interface
  tf2
)

ament_target_dependencies(moveit_moveto_jspace
  rclcpp
  moveit_core
  moveit_ros_planning_interface
  tf2
)

ament_target_dependencies(custom_script
  rclcpp
  moveit_core
  moveit_ros_planning_interface
  moveit_visual_tools
  
)

install(TARGETS
  moveit_moveto_card_quaternion
  moveit_moveby_card
  moveit_moveto_card
  moveit_moveto_jspace
  custom_script
  DESTINATION lib/${PROJECT_NAME})

ament_package()

