// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/LJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/l_joint_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_LJointStatus_data_can_communication_error_flag
{
public:
  explicit Init_LJointStatus_data_can_communication_error_flag(::asystr2_interface::msg::LJointStatus & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::LJointStatus data_can_communication_error_flag(::asystr2_interface::msg::LJointStatus::_data_can_communication_error_flag_type arg)
  {
    msg_.data_can_communication_error_flag = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::LJointStatus msg_;
};

class Init_LJointStatus_servo_can_communication_error_flag
{
public:
  explicit Init_LJointStatus_servo_can_communication_error_flag(::asystr2_interface::msg::LJointStatus & msg)
  : msg_(msg)
  {}
  Init_LJointStatus_data_can_communication_error_flag servo_can_communication_error_flag(::asystr2_interface::msg::LJointStatus::_servo_can_communication_error_flag_type arg)
  {
    msg_.servo_can_communication_error_flag = std::move(arg);
    return Init_LJointStatus_data_can_communication_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::LJointStatus msg_;
};

class Init_LJointStatus_undervoltage_fault
{
public:
  explicit Init_LJointStatus_undervoltage_fault(::asystr2_interface::msg::LJointStatus & msg)
  : msg_(msg)
  {}
  Init_LJointStatus_servo_can_communication_error_flag undervoltage_fault(::asystr2_interface::msg::LJointStatus::_undervoltage_fault_type arg)
  {
    msg_.undervoltage_fault = std::move(arg);
    return Init_LJointStatus_servo_can_communication_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::LJointStatus msg_;
};

class Init_LJointStatus_overvoltage_fault
{
public:
  explicit Init_LJointStatus_overvoltage_fault(::asystr2_interface::msg::LJointStatus & msg)
  : msg_(msg)
  {}
  Init_LJointStatus_undervoltage_fault overvoltage_fault(::asystr2_interface::msg::LJointStatus::_overvoltage_fault_type arg)
  {
    msg_.overvoltage_fault = std::move(arg);
    return Init_LJointStatus_undervoltage_fault(msg_);
  }

private:
  ::asystr2_interface::msg::LJointStatus msg_;
};

class Init_LJointStatus_memory_management_fault
{
public:
  explicit Init_LJointStatus_memory_management_fault(::asystr2_interface::msg::LJointStatus & msg)
  : msg_(msg)
  {}
  Init_LJointStatus_overvoltage_fault memory_management_fault(::asystr2_interface::msg::LJointStatus::_memory_management_fault_type arg)
  {
    msg_.memory_management_fault = std::move(arg);
    return Init_LJointStatus_overvoltage_fault(msg_);
  }

private:
  ::asystr2_interface::msg::LJointStatus msg_;
};

class Init_LJointStatus_bus_fault
{
public:
  explicit Init_LJointStatus_bus_fault(::asystr2_interface::msg::LJointStatus & msg)
  : msg_(msg)
  {}
  Init_LJointStatus_memory_management_fault bus_fault(::asystr2_interface::msg::LJointStatus::_bus_fault_type arg)
  {
    msg_.bus_fault = std::move(arg);
    return Init_LJointStatus_memory_management_fault(msg_);
  }

private:
  ::asystr2_interface::msg::LJointStatus msg_;
};

class Init_LJointStatus_usage_fault_flag
{
public:
  explicit Init_LJointStatus_usage_fault_flag(::asystr2_interface::msg::LJointStatus & msg)
  : msg_(msg)
  {}
  Init_LJointStatus_bus_fault usage_fault_flag(::asystr2_interface::msg::LJointStatus::_usage_fault_flag_type arg)
  {
    msg_.usage_fault_flag = std::move(arg);
    return Init_LJointStatus_bus_fault(msg_);
  }

private:
  ::asystr2_interface::msg::LJointStatus msg_;
};

class Init_LJointStatus_hard_fault_flag
{
public:
  Init_LJointStatus_hard_fault_flag()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LJointStatus_usage_fault_flag hard_fault_flag(::asystr2_interface::msg::LJointStatus::_hard_fault_flag_type arg)
  {
    msg_.hard_fault_flag = std::move(arg);
    return Init_LJointStatus_usage_fault_flag(msg_);
  }

private:
  ::asystr2_interface::msg::LJointStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::LJointStatus>()
{
  return asystr2_interface::msg::builder::Init_LJointStatus_hard_fault_flag();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__BUILDER_HPP_
