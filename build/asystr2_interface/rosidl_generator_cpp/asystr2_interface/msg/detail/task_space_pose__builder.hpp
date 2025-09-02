// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/TaskSpacePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/task_space_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_TaskSpacePose_quaternion_pose
{
public:
  explicit Init_TaskSpacePose_quaternion_pose(::asystr2_interface::msg::TaskSpacePose & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::TaskSpacePose quaternion_pose(::asystr2_interface::msg::TaskSpacePose::_quaternion_pose_type arg)
  {
    msg_.quaternion_pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::TaskSpacePose msg_;
};

class Init_TaskSpacePose_euler_angle_pose
{
public:
  explicit Init_TaskSpacePose_euler_angle_pose(::asystr2_interface::msg::TaskSpacePose & msg)
  : msg_(msg)
  {}
  Init_TaskSpacePose_quaternion_pose euler_angle_pose(::asystr2_interface::msg::TaskSpacePose::_euler_angle_pose_type arg)
  {
    msg_.euler_angle_pose = std::move(arg);
    return Init_TaskSpacePose_quaternion_pose(msg_);
  }

private:
  ::asystr2_interface::msg::TaskSpacePose msg_;
};

class Init_TaskSpacePose_z
{
public:
  explicit Init_TaskSpacePose_z(::asystr2_interface::msg::TaskSpacePose & msg)
  : msg_(msg)
  {}
  Init_TaskSpacePose_euler_angle_pose z(::asystr2_interface::msg::TaskSpacePose::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_TaskSpacePose_euler_angle_pose(msg_);
  }

private:
  ::asystr2_interface::msg::TaskSpacePose msg_;
};

class Init_TaskSpacePose_y
{
public:
  explicit Init_TaskSpacePose_y(::asystr2_interface::msg::TaskSpacePose & msg)
  : msg_(msg)
  {}
  Init_TaskSpacePose_z y(::asystr2_interface::msg::TaskSpacePose::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_TaskSpacePose_z(msg_);
  }

private:
  ::asystr2_interface::msg::TaskSpacePose msg_;
};

class Init_TaskSpacePose_x
{
public:
  Init_TaskSpacePose_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskSpacePose_y x(::asystr2_interface::msg::TaskSpacePose::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_TaskSpacePose_y(msg_);
  }

private:
  ::asystr2_interface::msg::TaskSpacePose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::TaskSpacePose>()
{
  return asystr2_interface::msg::builder::Init_TaskSpacePose_x();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__BUILDER_HPP_
