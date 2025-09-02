// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/QuaternionPose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/quaternion_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_QuaternionPose_w
{
public:
  explicit Init_QuaternionPose_w(::asystr2_interface::msg::QuaternionPose & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::QuaternionPose w(::asystr2_interface::msg::QuaternionPose::_w_type arg)
  {
    msg_.w = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::QuaternionPose msg_;
};

class Init_QuaternionPose_k
{
public:
  explicit Init_QuaternionPose_k(::asystr2_interface::msg::QuaternionPose & msg)
  : msg_(msg)
  {}
  Init_QuaternionPose_w k(::asystr2_interface::msg::QuaternionPose::_k_type arg)
  {
    msg_.k = std::move(arg);
    return Init_QuaternionPose_w(msg_);
  }

private:
  ::asystr2_interface::msg::QuaternionPose msg_;
};

class Init_QuaternionPose_j
{
public:
  explicit Init_QuaternionPose_j(::asystr2_interface::msg::QuaternionPose & msg)
  : msg_(msg)
  {}
  Init_QuaternionPose_k j(::asystr2_interface::msg::QuaternionPose::_j_type arg)
  {
    msg_.j = std::move(arg);
    return Init_QuaternionPose_k(msg_);
  }

private:
  ::asystr2_interface::msg::QuaternionPose msg_;
};

class Init_QuaternionPose_i
{
public:
  Init_QuaternionPose_i()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_QuaternionPose_j i(::asystr2_interface::msg::QuaternionPose::_i_type arg)
  {
    msg_.i = std::move(arg);
    return Init_QuaternionPose_j(msg_);
  }

private:
  ::asystr2_interface::msg::QuaternionPose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::QuaternionPose>()
{
  return asystr2_interface::msg::builder::Init_QuaternionPose_i();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__BUILDER_HPP_
