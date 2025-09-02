// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/EulerAnglePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EULER_ANGLE_POSE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EULER_ANGLE_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/euler_angle_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_EulerAnglePose_yaw
{
public:
  explicit Init_EulerAnglePose_yaw(::asystr2_interface::msg::EulerAnglePose & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::EulerAnglePose yaw(::asystr2_interface::msg::EulerAnglePose::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::EulerAnglePose msg_;
};

class Init_EulerAnglePose_pitch
{
public:
  explicit Init_EulerAnglePose_pitch(::asystr2_interface::msg::EulerAnglePose & msg)
  : msg_(msg)
  {}
  Init_EulerAnglePose_yaw pitch(::asystr2_interface::msg::EulerAnglePose::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_EulerAnglePose_yaw(msg_);
  }

private:
  ::asystr2_interface::msg::EulerAnglePose msg_;
};

class Init_EulerAnglePose_roll
{
public:
  Init_EulerAnglePose_roll()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EulerAnglePose_pitch roll(::asystr2_interface::msg::EulerAnglePose::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_EulerAnglePose_pitch(msg_);
  }

private:
  ::asystr2_interface::msg::EulerAnglePose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::EulerAnglePose>()
{
  return asystr2_interface::msg::builder::Init_EulerAnglePose_roll();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EULER_ANGLE_POSE__BUILDER_HPP_
