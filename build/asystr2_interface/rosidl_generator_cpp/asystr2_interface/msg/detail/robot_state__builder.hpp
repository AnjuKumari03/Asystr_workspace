// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/RobotState.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/robot_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_RobotState_arm_temporal
{
public:
  explicit Init_RobotState_arm_temporal(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::RobotState arm_temporal(::asystr2_interface::msg::RobotState::_arm_temporal_type arg)
  {
    msg_.arm_temporal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_syscon_temporal
{
public:
  explicit Init_RobotState_syscon_temporal(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_arm_temporal syscon_temporal(::asystr2_interface::msg::RobotState::_syscon_temporal_type arg)
  {
    msg_.syscon_temporal = std::move(arg);
    return Init_RobotState_arm_temporal(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_joint_6_temporal
{
public:
  explicit Init_RobotState_joint_6_temporal(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_syscon_temporal joint_6_temporal(::asystr2_interface::msg::RobotState::_joint_6_temporal_type arg)
  {
    msg_.joint_6_temporal = std::move(arg);
    return Init_RobotState_syscon_temporal(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_joint_5_temporal
{
public:
  explicit Init_RobotState_joint_5_temporal(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_joint_6_temporal joint_5_temporal(::asystr2_interface::msg::RobotState::_joint_5_temporal_type arg)
  {
    msg_.joint_5_temporal = std::move(arg);
    return Init_RobotState_joint_6_temporal(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_joint_4_temporal
{
public:
  explicit Init_RobotState_joint_4_temporal(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_joint_5_temporal joint_4_temporal(::asystr2_interface::msg::RobotState::_joint_4_temporal_type arg)
  {
    msg_.joint_4_temporal = std::move(arg);
    return Init_RobotState_joint_5_temporal(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_joint_3_temporal
{
public:
  explicit Init_RobotState_joint_3_temporal(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_joint_4_temporal joint_3_temporal(::asystr2_interface::msg::RobotState::_joint_3_temporal_type arg)
  {
    msg_.joint_3_temporal = std::move(arg);
    return Init_RobotState_joint_4_temporal(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_joint_2_temporal
{
public:
  explicit Init_RobotState_joint_2_temporal(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_joint_3_temporal joint_2_temporal(::asystr2_interface::msg::RobotState::_joint_2_temporal_type arg)
  {
    msg_.joint_2_temporal = std::move(arg);
    return Init_RobotState_joint_3_temporal(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_joint_1_temporal
{
public:
  explicit Init_RobotState_joint_1_temporal(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_joint_2_temporal joint_1_temporal(::asystr2_interface::msg::RobotState::_joint_1_temporal_type arg)
  {
    msg_.joint_1_temporal = std::move(arg);
    return Init_RobotState_joint_2_temporal(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_guide_block_joint
{
public:
  explicit Init_RobotState_guide_block_joint(::asystr2_interface::msg::RobotState & msg)
  : msg_(msg)
  {}
  Init_RobotState_joint_1_temporal guide_block_joint(::asystr2_interface::msg::RobotState::_guide_block_joint_type arg)
  {
    msg_.guide_block_joint = std::move(arg);
    return Init_RobotState_joint_1_temporal(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

class Init_RobotState_arm_spatial
{
public:
  Init_RobotState_arm_spatial()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotState_guide_block_joint arm_spatial(::asystr2_interface::msg::RobotState::_arm_spatial_type arg)
  {
    msg_.arm_spatial = std::move(arg);
    return Init_RobotState_guide_block_joint(msg_);
  }

private:
  ::asystr2_interface::msg::RobotState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::RobotState>()
{
  return asystr2_interface::msg::builder::Init_RobotState_arm_spatial();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__BUILDER_HPP_
