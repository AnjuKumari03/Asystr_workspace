// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/JointSpacePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/joint_space_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_JointSpacePose_j6
{
public:
  explicit Init_JointSpacePose_j6(::asystr2_interface::msg::JointSpacePose & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::JointSpacePose j6(::asystr2_interface::msg::JointSpacePose::_j6_type arg)
  {
    msg_.j6 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::JointSpacePose msg_;
};

class Init_JointSpacePose_j5
{
public:
  explicit Init_JointSpacePose_j5(::asystr2_interface::msg::JointSpacePose & msg)
  : msg_(msg)
  {}
  Init_JointSpacePose_j6 j5(::asystr2_interface::msg::JointSpacePose::_j5_type arg)
  {
    msg_.j5 = std::move(arg);
    return Init_JointSpacePose_j6(msg_);
  }

private:
  ::asystr2_interface::msg::JointSpacePose msg_;
};

class Init_JointSpacePose_j4
{
public:
  explicit Init_JointSpacePose_j4(::asystr2_interface::msg::JointSpacePose & msg)
  : msg_(msg)
  {}
  Init_JointSpacePose_j5 j4(::asystr2_interface::msg::JointSpacePose::_j4_type arg)
  {
    msg_.j4 = std::move(arg);
    return Init_JointSpacePose_j5(msg_);
  }

private:
  ::asystr2_interface::msg::JointSpacePose msg_;
};

class Init_JointSpacePose_j3
{
public:
  explicit Init_JointSpacePose_j3(::asystr2_interface::msg::JointSpacePose & msg)
  : msg_(msg)
  {}
  Init_JointSpacePose_j4 j3(::asystr2_interface::msg::JointSpacePose::_j3_type arg)
  {
    msg_.j3 = std::move(arg);
    return Init_JointSpacePose_j4(msg_);
  }

private:
  ::asystr2_interface::msg::JointSpacePose msg_;
};

class Init_JointSpacePose_j2
{
public:
  explicit Init_JointSpacePose_j2(::asystr2_interface::msg::JointSpacePose & msg)
  : msg_(msg)
  {}
  Init_JointSpacePose_j3 j2(::asystr2_interface::msg::JointSpacePose::_j2_type arg)
  {
    msg_.j2 = std::move(arg);
    return Init_JointSpacePose_j3(msg_);
  }

private:
  ::asystr2_interface::msg::JointSpacePose msg_;
};

class Init_JointSpacePose_j1
{
public:
  Init_JointSpacePose_j1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointSpacePose_j2 j1(::asystr2_interface::msg::JointSpacePose::_j1_type arg)
  {
    msg_.j1 = std::move(arg);
    return Init_JointSpacePose_j2(msg_);
  }

private:
  ::asystr2_interface::msg::JointSpacePose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::JointSpacePose>()
{
  return asystr2_interface::msg::builder::Init_JointSpacePose_j1();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__BUILDER_HPP_
