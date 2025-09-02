cmake_minimum_required(VERSION 3.22)
project(a3c_model_config)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Find dependencies
find_package(moveit_ros_planning_interface REQUIRED)
find_package(rclcpp REQUIRED)
find_package(moveit_visual_tools REQUIRED)
find_package(ament_cmake REQUIRED)

# Let ROS know about the node, and its dependencies
#add_executable(a3c_path_planner src/a3c_path_planner.cpp)
#ament_target_dependencies(
#  a3c_path_planner
# "moveit_ros_planning_interface"
#  "moveit_visual_tools"
#  "rclcpp"
#)

# Install node executables, launch files and config files
#install(TARGETS a3c_path_planner
#  DESTINATION lib/${PROJECT_NAME})
install(DIRECTORY launch 
  DESTINATION share/${PROJECT_NAME}
  PATTERN "setup_assistant.launch" 
  EXCLUDE)
install(DIRECTORY config 
  DESTINATION share/${PROJECT_NAME})
install(FILES .setup_assistant 
  DESTINATION share/${PROJECT_NAME})

#target_include_directories(a3c_path_planner PUBLIC
#  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
#  $<INSTALL_INTERFACE:include>)
#target_compile_features(a3c_path_planner PUBLIC c_std_99 cxx_std_17)  # Require C99 and C++17

# For testint
if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()


