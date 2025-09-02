// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/JointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/joint_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_JointStatus_reference_angle_timeout_flag
{
public:
  explicit Init_JointStatus_reference_angle_timeout_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::JointStatus reference_angle_timeout_flag(::asystr2_interface::msg::JointStatus::_reference_angle_timeout_flag_type arg)
  {
    msg_.reference_angle_timeout_flag = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_tracking_collision_error_flag
{
public:
  explicit Init_JointStatus_tracking_collision_error_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  Init_JointStatus_reference_angle_timeout_flag tracking_collision_error_flag(::asystr2_interface::msg::JointStatus::_tracking_collision_error_flag_type arg)
  {
    msg_.tracking_collision_error_flag = std::move(arg);
    return Init_JointStatus_reference_angle_timeout_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_warning_joint_angle_flag
{
public:
  explicit Init_JointStatus_warning_joint_angle_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  Init_JointStatus_tracking_collision_error_flag warning_joint_angle_flag(::asystr2_interface::msg::JointStatus::_warning_joint_angle_flag_type arg)
  {
    msg_.warning_joint_angle_flag = std::move(arg);
    return Init_JointStatus_tracking_collision_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_encoder_communication_error_flag
{
public:
  explicit Init_JointStatus_encoder_communication_error_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  Init_JointStatus_warning_joint_angle_flag encoder_communication_error_flag(::asystr2_interface::msg::JointStatus::_encoder_communication_error_flag_type arg)
  {
    msg_.encoder_communication_error_flag = std::move(arg);
    return Init_JointStatus_warning_joint_angle_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_over_temperature_flag
{
public:
  explicit Init_JointStatus_over_temperature_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  Init_JointStatus_encoder_communication_error_flag over_temperature_flag(::asystr2_interface::msg::JointStatus::_over_temperature_flag_type arg)
  {
    msg_.over_temperature_flag = std::move(arg);
    return Init_JointStatus_encoder_communication_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_steady_state_error_flag
{
public:
  explicit Init_JointStatus_steady_state_error_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  Init_JointStatus_over_temperature_flag steady_state_error_flag(::asystr2_interface::msg::JointStatus::_steady_state_error_flag_type arg)
  {
    msg_.steady_state_error_flag = std::move(arg);
    return Init_JointStatus_over_temperature_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_tracking_error_flag
{
public:
  explicit Init_JointStatus_tracking_error_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  Init_JointStatus_steady_state_error_flag tracking_error_flag(::asystr2_interface::msg::JointStatus::_tracking_error_flag_type arg)
  {
    msg_.tracking_error_flag = std::move(arg);
    return Init_JointStatus_steady_state_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_gate_driver_fault_flag
{
public:
  explicit Init_JointStatus_gate_driver_fault_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  Init_JointStatus_tracking_error_flag gate_driver_fault_flag(::asystr2_interface::msg::JointStatus::_gate_driver_fault_flag_type arg)
  {
    msg_.gate_driver_fault_flag = std::move(arg);
    return Init_JointStatus_tracking_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_over_current_flag
{
public:
  explicit Init_JointStatus_over_current_flag(::asystr2_interface::msg::JointStatus & msg)
  : msg_(msg)
  {}
  Init_JointStatus_gate_driver_fault_flag over_current_flag(::asystr2_interface::msg::JointStatus::_over_current_flag_type arg)
  {
    msg_.over_current_flag = std::move(arg);
    return Init_JointStatus_gate_driver_fault_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

class Init_JointStatus_critical_joint_angle_flag
{
public:
  Init_JointStatus_critical_joint_angle_flag()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointStatus_over_current_flag critical_joint_angle_flag(::asystr2_interface::msg::JointStatus::_critical_joint_angle_flag_type arg)
  {
    msg_.critical_joint_angle_flag = std::move(arg);
    return Init_JointStatus_over_current_flag(msg_);
  }

private:
  ::asystr2_interface::msg::JointStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::JointStatus>()
{
  return asystr2_interface::msg::builder::Init_JointStatus_critical_joint_angle_flag();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__BUILDER_HPP_
