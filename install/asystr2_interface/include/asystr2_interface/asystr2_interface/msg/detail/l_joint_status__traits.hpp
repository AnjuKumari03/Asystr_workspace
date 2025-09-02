// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/LJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/l_joint_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const LJointStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: hard_fault_flag
  {
    out << "hard_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.hard_fault_flag, out);
    out << ", ";
  }

  // member: usage_fault_flag
  {
    out << "usage_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usage_fault_flag, out);
    out << ", ";
  }

  // member: bus_fault
  {
    out << "bus_fault: ";
    rosidl_generator_traits::value_to_yaml(msg.bus_fault, out);
    out << ", ";
  }

  // member: memory_management_fault
  {
    out << "memory_management_fault: ";
    rosidl_generator_traits::value_to_yaml(msg.memory_management_fault, out);
    out << ", ";
  }

  // member: overvoltage_fault
  {
    out << "overvoltage_fault: ";
    rosidl_generator_traits::value_to_yaml(msg.overvoltage_fault, out);
    out << ", ";
  }

  // member: undervoltage_fault
  {
    out << "undervoltage_fault: ";
    rosidl_generator_traits::value_to_yaml(msg.undervoltage_fault, out);
    out << ", ";
  }

  // member: servo_can_communication_error_flag
  {
    out << "servo_can_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_can_communication_error_flag, out);
    out << ", ";
  }

  // member: data_can_communication_error_flag
  {
    out << "data_can_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.data_can_communication_error_flag, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LJointStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: hard_fault_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "hard_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.hard_fault_flag, out);
    out << "\n";
  }

  // member: usage_fault_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "usage_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.usage_fault_flag, out);
    out << "\n";
  }

  // member: bus_fault
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "bus_fault: ";
    rosidl_generator_traits::value_to_yaml(msg.bus_fault, out);
    out << "\n";
  }

  // member: memory_management_fault
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "memory_management_fault: ";
    rosidl_generator_traits::value_to_yaml(msg.memory_management_fault, out);
    out << "\n";
  }

  // member: overvoltage_fault
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "overvoltage_fault: ";
    rosidl_generator_traits::value_to_yaml(msg.overvoltage_fault, out);
    out << "\n";
  }

  // member: undervoltage_fault
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "undervoltage_fault: ";
    rosidl_generator_traits::value_to_yaml(msg.undervoltage_fault, out);
    out << "\n";
  }

  // member: servo_can_communication_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "servo_can_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.servo_can_communication_error_flag, out);
    out << "\n";
  }

  // member: data_can_communication_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "data_can_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.data_can_communication_error_flag, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LJointStatus & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::LJointStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::LJointStatus & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::LJointStatus>()
{
  return "asystr2_interface::msg::LJointStatus";
}

template<>
inline const char * name<asystr2_interface::msg::LJointStatus>()
{
  return "asystr2_interface/msg/LJointStatus";
}

template<>
struct has_fixed_size<asystr2_interface::msg::LJointStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::msg::LJointStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::msg::LJointStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__TRAITS_HPP_
