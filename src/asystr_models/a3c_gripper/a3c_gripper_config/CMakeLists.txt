cmake_minimum_required(VERSION 3.22)
project(a3c_gripper_config)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# Find dependencies
find_package(ament_cmake REQUIRED)
#find_package(ament_cmake_python REQUIRED)

# Install launch files and config files
install(DIRECTORY launch 
  DESTINATION share/${PROJECT_NAME}
  PATTERN "setup_assistant.launch" 
  EXCLUDE)
install(DIRECTORY config 
  DESTINATION share/${PROJECT_NAME})
install(DIRECTORY urdf 
  DESTINATION share/${PROJECT_NAME})

# Install Python scripts with proper executable names
install(PROGRAMS
  scripts/laboratory_scene.py
  DESTINATION lib/${PROJECT_NAME}
  RENAME laboratory_scene
)

#install(PROGRAMS
  #scripts/gripper_actuator_pose_client.py
  #DESTINATION lib/${PROJECT_NAME}
  #RENAME gripper_actuator_pose_client
#)

# For testing
if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  set(ament_cmake_copyright_FOUND TRUE)
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

ament_package()
