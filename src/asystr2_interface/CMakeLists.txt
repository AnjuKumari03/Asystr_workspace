cmake_minimum_required(VERSION 3.8)
project(asystr2_interface)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
  endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rosidl_default_generators REQUIRED)
find_package(trajectory_msgs REQUIRED)
find_package(geometry_msgs REQUIRED)
# uncomment the following section in order to fill in

# further dependencies manually.
# find_package(<dependency> REQUIRED)


set(msg_files
  "msg/EulerAnglePose.msg"
  "msg/QuaternionPose.msg"
  "msg/JointSpacePose.msg"
  "msg/TaskSpacePose.msg"
  "msg/Label.msg"
  "msg/Pose.msg"
  "msg/Poses.msg"
  "msg/Angle.msg"
  "msg/Temporal.msg"
  "msg/Spatial.msg"
  "msg/RobotStatus.msg"
  "msg/JointStatus.msg"
  "msg/LJointStatus.msg"
  "msg/ExtendedJointStatus.msg"
  "msg/ExtendedLJointStatus.msg"
  "msg/RobotState.msg"
  "msg/PINFDigitalInputOutput.msg"
  "msg/PINFSafetyInput.msg"
  "msg/PINFSafetyOutput.msg"
  "msg/TINFDigitalInputOutput.msg"
)

set(action_files
  "action/JogJoint.action"
  "action/JogFlange.action"
  "action/TapJoint.action"
  "action/TapFlange.action"
  "action/MoveJoint.action"
  "action/MoveFlange.action"
  "action/ExecuteTherapy.action"
  "action/ExecuteMotion.action"
  "action/ExecuteMoveitTraj.action"
  "action/MoveGripper.action"
  "action/MoveActuator.action"
  "action/MoveHIFUInstrumentation.action"
  "action/MoveHifu.action"
  "action/StepFlange.action"
  "action/SetPINFDigitalOutputs.action"
  "action/SetPINFSafetyOutputs.action"
  "action/SetTINFDigitalOutputs.action"
)

set(srv_files
  "srv/GetRobotProperties.srv"
  "srv/SetRobotProperties.srv"
  "srv/CapturePose.srv"
  "srv/ResetErrorFlags.srv"
  "srv/ModifyPose.srv"
  "srv/PlanFlangeMotion.srv"
  "srv/PlanJointsMotion.srv"
  "srv/GenerateTrajectory.srv"
  "srv/IsPendantInputTriggered.srv"
  "srv/EnablePINFDigitalInputOutput.srv"
  "srv/ConfigPINFDigitalInputOutput.srv"
  "srv/EnableTINFDigitalInputOutput.srv"
  "srv/ConfigTINFDigitalInputOutput.srv"
  "srv/IsPINFDigitalInputTriggered.srv"
  "srv/IsPINFSafetyInputTriggered.srv"
  "srv/IsTINFDigitalInputTriggered.srv"
  "srv/GetTransform.srv"
)

rosidl_generate_interfaces(${PROJECT_NAME}
  ${msg_files}
  ${action_files}
  ${srv_files}
  DEPENDENCIES geometry_msgs
)
ament_export_dependencies(rosidl_default_runtime)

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
