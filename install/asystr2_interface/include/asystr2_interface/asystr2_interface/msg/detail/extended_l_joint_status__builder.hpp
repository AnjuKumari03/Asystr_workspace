// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/ExtendedLJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/extended_l_joint_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_ExtendedLJointStatus_motor_bus_voltage
{
public:
  explicit Init_ExtendedLJointStatus_motor_bus_voltage(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::ExtendedLJointStatus motor_bus_voltage(::asystr2_interface::msg::ExtendedLJointStatus::_motor_bus_voltage_type arg)
  {
    msg_.motor_bus_voltage = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_memfault_valid_fault_address_flag
{
public:
  explicit Init_ExtendedLJointStatus_memfault_valid_fault_address_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_motor_bus_voltage memfault_valid_fault_address_flag(::asystr2_interface::msg::ExtendedLJointStatus::_memfault_valid_fault_address_flag_type arg)
  {
    msg_.memfault_valid_fault_address_flag = std::move(arg);
    return Init_ExtendedLJointStatus_motor_bus_voltage(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_memfault_floating_point_lazy_state_flag
{
public:
  explicit Init_ExtendedLJointStatus_memfault_floating_point_lazy_state_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_memfault_valid_fault_address_flag memfault_floating_point_lazy_state_flag(::asystr2_interface::msg::ExtendedLJointStatus::_memfault_floating_point_lazy_state_flag_type arg)
  {
    msg_.memfault_floating_point_lazy_state_flag = std::move(arg);
    return Init_ExtendedLJointStatus_memfault_valid_fault_address_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_memfault_exception_entry_stack_flag
{
public:
  explicit Init_ExtendedLJointStatus_memfault_exception_entry_stack_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_memfault_floating_point_lazy_state_flag memfault_exception_entry_stack_flag(::asystr2_interface::msg::ExtendedLJointStatus::_memfault_exception_entry_stack_flag_type arg)
  {
    msg_.memfault_exception_entry_stack_flag = std::move(arg);
    return Init_ExtendedLJointStatus_memfault_floating_point_lazy_state_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_memfault_exception_return_unstack_flag
{
public:
  explicit Init_ExtendedLJointStatus_memfault_exception_return_unstack_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_memfault_exception_entry_stack_flag memfault_exception_return_unstack_flag(::asystr2_interface::msg::ExtendedLJointStatus::_memfault_exception_return_unstack_flag_type arg)
  {
    msg_.memfault_exception_return_unstack_flag = std::move(arg);
    return Init_ExtendedLJointStatus_memfault_exception_entry_stack_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_memfault_data_access_violation_flag
{
public:
  explicit Init_ExtendedLJointStatus_memfault_data_access_violation_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_memfault_exception_return_unstack_flag memfault_data_access_violation_flag(::asystr2_interface::msg::ExtendedLJointStatus::_memfault_data_access_violation_flag_type arg)
  {
    msg_.memfault_data_access_violation_flag = std::move(arg);
    return Init_ExtendedLJointStatus_memfault_exception_return_unstack_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_memfault_instruction_access_violation_flag
{
public:
  explicit Init_ExtendedLJointStatus_memfault_instruction_access_violation_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_memfault_data_access_violation_flag memfault_instruction_access_violation_flag(::asystr2_interface::msg::ExtendedLJointStatus::_memfault_instruction_access_violation_flag_type arg)
  {
    msg_.memfault_instruction_access_violation_flag = std::move(arg);
    return Init_ExtendedLJointStatus_memfault_data_access_violation_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_busfault_instruction_bus_error_flag
{
public:
  explicit Init_ExtendedLJointStatus_busfault_instruction_bus_error_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_memfault_instruction_access_violation_flag busfault_instruction_bus_error_flag(::asystr2_interface::msg::ExtendedLJointStatus::_busfault_instruction_bus_error_flag_type arg)
  {
    msg_.busfault_instruction_bus_error_flag = std::move(arg);
    return Init_ExtendedLJointStatus_memfault_instruction_access_violation_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_busfault_precise_data_bus_error_flag
{
public:
  explicit Init_ExtendedLJointStatus_busfault_precise_data_bus_error_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_busfault_instruction_bus_error_flag busfault_precise_data_bus_error_flag(::asystr2_interface::msg::ExtendedLJointStatus::_busfault_precise_data_bus_error_flag_type arg)
  {
    msg_.busfault_precise_data_bus_error_flag = std::move(arg);
    return Init_ExtendedLJointStatus_busfault_instruction_bus_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_busfault_imprecise_data_bus_error_flag
{
public:
  explicit Init_ExtendedLJointStatus_busfault_imprecise_data_bus_error_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_busfault_precise_data_bus_error_flag busfault_imprecise_data_bus_error_flag(::asystr2_interface::msg::ExtendedLJointStatus::_busfault_imprecise_data_bus_error_flag_type arg)
  {
    msg_.busfault_imprecise_data_bus_error_flag = std::move(arg);
    return Init_ExtendedLJointStatus_busfault_precise_data_bus_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_busfault_exception_return_unstack_flag
{
public:
  explicit Init_ExtendedLJointStatus_busfault_exception_return_unstack_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_busfault_imprecise_data_bus_error_flag busfault_exception_return_unstack_flag(::asystr2_interface::msg::ExtendedLJointStatus::_busfault_exception_return_unstack_flag_type arg)
  {
    msg_.busfault_exception_return_unstack_flag = std::move(arg);
    return Init_ExtendedLJointStatus_busfault_imprecise_data_bus_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_busfault_exception_entry_stack_flag
{
public:
  explicit Init_ExtendedLJointStatus_busfault_exception_entry_stack_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_busfault_exception_return_unstack_flag busfault_exception_entry_stack_flag(::asystr2_interface::msg::ExtendedLJointStatus::_busfault_exception_entry_stack_flag_type arg)
  {
    msg_.busfault_exception_entry_stack_flag = std::move(arg);
    return Init_ExtendedLJointStatus_busfault_exception_return_unstack_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_busfault_floating_point_lazy_state_flag
{
public:
  explicit Init_ExtendedLJointStatus_busfault_floating_point_lazy_state_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_busfault_exception_entry_stack_flag busfault_floating_point_lazy_state_flag(::asystr2_interface::msg::ExtendedLJointStatus::_busfault_floating_point_lazy_state_flag_type arg)
  {
    msg_.busfault_floating_point_lazy_state_flag = std::move(arg);
    return Init_ExtendedLJointStatus_busfault_exception_entry_stack_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_busfault_valid_fault_address_flag
{
public:
  explicit Init_ExtendedLJointStatus_busfault_valid_fault_address_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_busfault_floating_point_lazy_state_flag busfault_valid_fault_address_flag(::asystr2_interface::msg::ExtendedLJointStatus::_busfault_valid_fault_address_flag_type arg)
  {
    msg_.busfault_valid_fault_address_flag = std::move(arg);
    return Init_ExtendedLJointStatus_busfault_floating_point_lazy_state_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_usagefault_undefined_instruction_flag
{
public:
  explicit Init_ExtendedLJointStatus_usagefault_undefined_instruction_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_busfault_valid_fault_address_flag usagefault_undefined_instruction_flag(::asystr2_interface::msg::ExtendedLJointStatus::_usagefault_undefined_instruction_flag_type arg)
  {
    msg_.usagefault_undefined_instruction_flag = std::move(arg);
    return Init_ExtendedLJointStatus_busfault_valid_fault_address_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_usagefault_invalid_state_flag
{
public:
  explicit Init_ExtendedLJointStatus_usagefault_invalid_state_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_usagefault_undefined_instruction_flag usagefault_invalid_state_flag(::asystr2_interface::msg::ExtendedLJointStatus::_usagefault_invalid_state_flag_type arg)
  {
    msg_.usagefault_invalid_state_flag = std::move(arg);
    return Init_ExtendedLJointStatus_usagefault_undefined_instruction_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_usagefault_invalid_pc_load_flag
{
public:
  explicit Init_ExtendedLJointStatus_usagefault_invalid_pc_load_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_usagefault_invalid_state_flag usagefault_invalid_pc_load_flag(::asystr2_interface::msg::ExtendedLJointStatus::_usagefault_invalid_pc_load_flag_type arg)
  {
    msg_.usagefault_invalid_pc_load_flag = std::move(arg);
    return Init_ExtendedLJointStatus_usagefault_invalid_state_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_usagefault_no_coprocessor_flag
{
public:
  explicit Init_ExtendedLJointStatus_usagefault_no_coprocessor_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_usagefault_invalid_pc_load_flag usagefault_no_coprocessor_flag(::asystr2_interface::msg::ExtendedLJointStatus::_usagefault_no_coprocessor_flag_type arg)
  {
    msg_.usagefault_no_coprocessor_flag = std::move(arg);
    return Init_ExtendedLJointStatus_usagefault_invalid_pc_load_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_usagefault_unaligned_access_flag
{
public:
  explicit Init_ExtendedLJointStatus_usagefault_unaligned_access_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_usagefault_no_coprocessor_flag usagefault_unaligned_access_flag(::asystr2_interface::msg::ExtendedLJointStatus::_usagefault_unaligned_access_flag_type arg)
  {
    msg_.usagefault_unaligned_access_flag = std::move(arg);
    return Init_ExtendedLJointStatus_usagefault_no_coprocessor_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_usagefault_div_by_zero_flag
{
public:
  explicit Init_ExtendedLJointStatus_usagefault_div_by_zero_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_usagefault_unaligned_access_flag usagefault_div_by_zero_flag(::asystr2_interface::msg::ExtendedLJointStatus::_usagefault_div_by_zero_flag_type arg)
  {
    msg_.usagefault_div_by_zero_flag = std::move(arg);
    return Init_ExtendedLJointStatus_usagefault_unaligned_access_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_hardfault_bus_fault_vec_table_flag
{
public:
  explicit Init_ExtendedLJointStatus_hardfault_bus_fault_vec_table_flag(::asystr2_interface::msg::ExtendedLJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedLJointStatus_usagefault_div_by_zero_flag hardfault_bus_fault_vec_table_flag(::asystr2_interface::msg::ExtendedLJointStatus::_hardfault_bus_fault_vec_table_flag_type arg)
  {
    msg_.hardfault_bus_fault_vec_table_flag = std::move(arg);
    return Init_ExtendedLJointStatus_usagefault_div_by_zero_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

class Init_ExtendedLJointStatus_hardfault_forced_hard_fault_flag
{
public:
  Init_ExtendedLJointStatus_hardfault_forced_hard_fault_flag()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExtendedLJointStatus_hardfault_bus_fault_vec_table_flag hardfault_forced_hard_fault_flag(::asystr2_interface::msg::ExtendedLJointStatus::_hardfault_forced_hard_fault_flag_type arg)
  {
    msg_.hardfault_forced_hard_fault_flag = std::move(arg);
    return Init_ExtendedLJointStatus_hardfault_bus_fault_vec_table_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedLJointStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::ExtendedLJointStatus>()
{
  return asystr2_interface::msg::builder::Init_ExtendedLJointStatus_hardfault_forced_hard_fault_flag();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__BUILDER_HPP_
