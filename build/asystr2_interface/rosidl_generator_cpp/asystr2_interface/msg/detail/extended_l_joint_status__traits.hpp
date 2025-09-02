// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/ExtendedLJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/extended_l_joint_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const ExtendedLJointStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: hardfault_forced_hard_fault_flag
  {
    out << "hardfault_forced_hard_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.hardfault_forced_hard_fault_flag, out);
    out << ", ";
  }

  // member: hardfault_bus_fault_vec_table_flag
  {
    out << "hardfault_bus_fault_vec_table_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.hardfault_bus_fault_vec_table_flag, out);
    out << ", ";
  }

  // member: usagefault_div_by_zero_flag
  {
    out << "usagefault_div_by_zero_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_div_by_zero_flag, out);
    out << ", ";
  }

  // member: usagefault_unaligned_access_flag
  {
    out << "usagefault_unaligned_access_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_unaligned_access_flag, out);
    out << ", ";
  }

  // member: usagefault_no_coprocessor_flag
  {
    out << "usagefault_no_coprocessor_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_no_coprocessor_flag, out);
    out << ", ";
  }

  // member: usagefault_invalid_pc_load_flag
  {
    out << "usagefault_invalid_pc_load_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_invalid_pc_load_flag, out);
    out << ", ";
  }

  // member: usagefault_invalid_state_flag
  {
    out << "usagefault_invalid_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_invalid_state_flag, out);
    out << ", ";
  }

  // member: usagefault_undefined_instruction_flag
  {
    out << "usagefault_undefined_instruction_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_undefined_instruction_flag, out);
    out << ", ";
  }

  // member: busfault_valid_fault_address_flag
  {
    out << "busfault_valid_fault_address_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_valid_fault_address_flag, out);
    out << ", ";
  }

  // member: busfault_floating_point_lazy_state_flag
  {
    out << "busfault_floating_point_lazy_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_floating_point_lazy_state_flag, out);
    out << ", ";
  }

  // member: busfault_exception_entry_stack_flag
  {
    out << "busfault_exception_entry_stack_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_exception_entry_stack_flag, out);
    out << ", ";
  }

  // member: busfault_exception_return_unstack_flag
  {
    out << "busfault_exception_return_unstack_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_exception_return_unstack_flag, out);
    out << ", ";
  }

  // member: busfault_imprecise_data_bus_error_flag
  {
    out << "busfault_imprecise_data_bus_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_imprecise_data_bus_error_flag, out);
    out << ", ";
  }

  // member: busfault_precise_data_bus_error_flag
  {
    out << "busfault_precise_data_bus_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_precise_data_bus_error_flag, out);
    out << ", ";
  }

  // member: busfault_instruction_bus_error_flag
  {
    out << "busfault_instruction_bus_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_instruction_bus_error_flag, out);
    out << ", ";
  }

  // member: memfault_instruction_access_violation_flag
  {
    out << "memfault_instruction_access_violation_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_instruction_access_violation_flag, out);
    out << ", ";
  }

  // member: memfault_data_access_violation_flag
  {
    out << "memfault_data_access_violation_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_data_access_violation_flag, out);
    out << ", ";
  }

  // member: memfault_exception_return_unstack_flag
  {
    out << "memfault_exception_return_unstack_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_exception_return_unstack_flag, out);
    out << ", ";
  }

  // member: memfault_exception_entry_stack_flag
  {
    out << "memfault_exception_entry_stack_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_exception_entry_stack_flag, out);
    out << ", ";
  }

  // member: memfault_floating_point_lazy_state_flag
  {
    out << "memfault_floating_point_lazy_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_floating_point_lazy_state_flag, out);
    out << ", ";
  }

  // member: memfault_valid_fault_address_flag
  {
    out << "memfault_valid_fault_address_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_valid_fault_address_flag, out);
    out << ", ";
  }

  // member: motor_bus_voltage
  {
    out << "motor_bus_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_bus_voltage, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ExtendedLJointStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: hardfault_forced_hard_fault_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "hardfault_forced_hard_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.hardfault_forced_hard_fault_flag, out);
    out << "\n";
  }

  // member: hardfault_bus_fault_vec_table_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "hardfault_bus_fault_vec_table_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.hardfault_bus_fault_vec_table_flag, out);
    out << "\n";
  }

  // member: usagefault_div_by_zero_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "usagefault_div_by_zero_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_div_by_zero_flag, out);
    out << "\n";
  }

  // member: usagefault_unaligned_access_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "usagefault_unaligned_access_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_unaligned_access_flag, out);
    out << "\n";
  }

  // member: usagefault_no_coprocessor_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "usagefault_no_coprocessor_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_no_coprocessor_flag, out);
    out << "\n";
  }

  // member: usagefault_invalid_pc_load_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "usagefault_invalid_pc_load_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_invalid_pc_load_flag, out);
    out << "\n";
  }

  // member: usagefault_invalid_state_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "usagefault_invalid_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_invalid_state_flag, out);
    out << "\n";
  }

  // member: usagefault_undefined_instruction_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "usagefault_undefined_instruction_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usagefault_undefined_instruction_flag, out);
    out << "\n";
  }

  // member: busfault_valid_fault_address_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "busfault_valid_fault_address_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_valid_fault_address_flag, out);
    out << "\n";
  }

  // member: busfault_floating_point_lazy_state_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "busfault_floating_point_lazy_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_floating_point_lazy_state_flag, out);
    out << "\n";
  }

  // member: busfault_exception_entry_stack_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "busfault_exception_entry_stack_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_exception_entry_stack_flag, out);
    out << "\n";
  }

  // member: busfault_exception_return_unstack_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "busfault_exception_return_unstack_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_exception_return_unstack_flag, out);
    out << "\n";
  }

  // member: busfault_imprecise_data_bus_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "busfault_imprecise_data_bus_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_imprecise_data_bus_error_flag, out);
    out << "\n";
  }

  // member: busfault_precise_data_bus_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "busfault_precise_data_bus_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_precise_data_bus_error_flag, out);
    out << "\n";
  }

  // member: busfault_instruction_bus_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "busfault_instruction_bus_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.busfault_instruction_bus_error_flag, out);
    out << "\n";
  }

  // member: memfault_instruction_access_violation_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "memfault_instruction_access_violation_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_instruction_access_violation_flag, out);
    out << "\n";
  }

  // member: memfault_data_access_violation_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "memfault_data_access_violation_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_data_access_violation_flag, out);
    out << "\n";
  }

  // member: memfault_exception_return_unstack_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "memfault_exception_return_unstack_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_exception_return_unstack_flag, out);
    out << "\n";
  }

  // member: memfault_exception_entry_stack_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "memfault_exception_entry_stack_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_exception_entry_stack_flag, out);
    out << "\n";
  }

  // member: memfault_floating_point_lazy_state_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "memfault_floating_point_lazy_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_floating_point_lazy_state_flag, out);
    out << "\n";
  }

  // member: memfault_valid_fault_address_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "memfault_valid_fault_address_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.memfault_valid_fault_address_flag, out);
    out << "\n";
  }

  // member: motor_bus_voltage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_bus_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_bus_voltage, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ExtendedLJointStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::msg::ExtendedLJointStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::ExtendedLJointStatus & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::ExtendedLJointStatus>()
{
  return "asystr2_interface::msg::ExtendedLJointStatus";
}

template<>
inline const char * name<asystr2_interface::msg::ExtendedLJointStatus>()
{
  return "asystr2_interface/msg/ExtendedLJointStatus";
}

template<>
struct has_fixed_size<asystr2_interface::msg::ExtendedLJointStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::msg::ExtendedLJointStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::msg::ExtendedLJointStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__TRAITS_HPP_
