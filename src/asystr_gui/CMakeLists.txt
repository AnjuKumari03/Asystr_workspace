    cmake_minimum_required(VERSION 3.8)
project(asystr_gui)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()


set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(rclcpp_action REQUIRED)
find_package(rclcpp_components REQUIRED)
find_package(geometry_msgs REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(tf2 REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)
find_package(Qt6 COMPONENTS Core Widgets REQUIRED)
find_package(Eigen3 REQUIRED)
find_package(asystr2_interface REQUIRED)
find_package(yaml-cpp REQUIRED)

set(SOURCES

  src/Classes/View/QtAttribute.cpp
  src/Classes/View/QtFeature.cpp
  src/Classes/View/QtIdentity.cpp
  src/Classes/View/QtState.cpp
  src/Classes/View/QtEntity.cpp
  src/Classes/View/QtActivity.cpp
  src/Classes/View/QtProperties.cpp

  src/Classes/DNA/Attribute.cpp
  src/Classes/DNA/Feature.cpp
  src/Classes/DNA/Identity.cpp
  src/Classes/DNA/State.cpp
  src/Classes/DNA/Entity.cpp
  src/Classes/DNA/Activity.cpp
  src/Classes/DNA/Properties.cpp

  src/Objects/Main.cpp

#  src/MainWindow.cpp

  src/JogActionClient.cpp
  src/ExecuteTrajClient.cpp
  src/PoseCaptureService.cpp
  src/GenerateTrajectoryClient.cpp
  src/ModifyPoseClient.cpp
  Resource.qrc

)

qt_wrap_cpp(MOC_SOURCES
  include/asystr_gui/View/QtAttribute.hpp
  include/asystr_gui/View/QtFeature.hpp
  include/asystr_gui/View/QtActivity.hpp
  include/asystr_gui/View/QtState.hpp
  include/asystr_gui/View/QtIdentity.hpp
  include/asystr_gui/View/QtEntity.hpp
  include/asystr_gui/View/QtProperties.hpp

  include/JogActionClient.hpp
  include/ExecuteTrajClient.hpp
  include/PoseCaptureService.hpp
  include/GenerateTrajectoryClient.hpp
  include/ModifyPoseClient.hpp

  include/asystr_gui/DNA/Attribute.hpp
  include/asystr_gui/DNA/Feature.hpp
  include/asystr_gui/DNA/Identity.hpp
  include/asystr_gui/DNA/State.hpp
  include/asystr_gui/DNA/Entity.hpp
  include/asystr_gui/DNA/Activity.hpp
  include/asystr_gui/DNA/Properties.hpp

  include/asystr_gui/DNA_Objects.hpp
)

#qt6_add_resources()

add_executable(asystr_gui ${SOURCES} ${MOC_SOURCES})

ament_target_dependencies(asystr_gui rclcpp geometry_msgs asystr2_interface yaml-cpp rclcpp_components Qt6Widgets rclcpp_action sensor_msgs tf2 tf2_geometry_msgs Eigen3)

#rosidl_target_interfaces(asystr_gui
#  ${PROJECT_NAME} rosidl_typesupport_cpp
#)


#add_executable(trial src/Trial.cpp)
#ament_target_dependencies(trial Qt6Widgets)

# Link the Qt libraries
target_link_libraries(asystr_gui Qt6::Core Qt6::Widgets yaml-cpp)
ament_export_dependencies(rosidl_default_runtime)

target_include_directories(asystr_gui PUBLIC
  $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
  $<INSTALL_INTERFACE:include/${PROJECT_NAME}>
)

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


install(TARGETS
    asystr_gui
  DESTINATION lib/${PROJECT_NAME})

ament_package()
