// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/JointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/joint_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const JointStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: critical_joint_angle_flag
  {
    out << "critical_joint_angle_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.critical_joint_angle_flag, out);
    out << ", ";
  }

  // member: over_current_flag
  {
    out << "over_current_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.over_current_flag, out);
    out << ", ";
  }

  // member: gate_driver_fault_flag
  {
    out << "gate_driver_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_fault_flag, out);
    out << ", ";
  }

  // member: tracking_error_flag
  {
    out << "tracking_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.tracking_error_flag, out);
    out << ", ";
  }

  // member: steady_state_error_flag
  {
    out << "steady_state_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.steady_state_error_flag, out);
    out << ", ";
  }

  // member: over_temperature_flag
  {
    out << "over_temperature_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.over_temperature_flag, out);
    out << ", ";
  }

  // member: encoder_communication_error_flag
  {
    out << "encoder_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder_communication_error_flag, out);
    out << ", ";
  }

  // member: warning_joint_angle_flag
  {
    out << "warning_joint_angle_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.warning_joint_angle_flag, out);
    out << ", ";
  }

  // member: tracking_collision_error_flag
  {
    out << "tracking_collision_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.tracking_collision_error_flag, out);
    out << ", ";
  }

  // member: reference_angle_timeout_flag
  {
    out << "reference_angle_timeout_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.reference_angle_timeout_flag, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const JointStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: critical_joint_angle_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "critical_joint_angle_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.critical_joint_angle_flag, out);
    out << "\n";
  }

  // member: over_current_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "over_current_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.over_current_flag, out);
    out << "\n";
  }

  // member: gate_driver_fault_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_driver_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_fault_flag, out);
    out << "\n";
  }

  // member: tracking_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tracking_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.tracking_error_flag, out);
    out << "\n";
  }

  // member: steady_state_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steady_state_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.steady_state_error_flag, out);
    out << "\n";
  }

  // member: over_temperature_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "over_temperature_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.over_temperature_flag, out);
    out << "\n";
  }

  // member: encoder_communication_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "encoder_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.encoder_communication_error_flag, out);
    out << "\n";
  }

  // member: warning_joint_angle_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "warning_joint_angle_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.warning_joint_angle_flag, out);
    out << "\n";
  }

  // member: tracking_collision_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tracking_collision_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.tracking_collision_error_flag, out);
    out << "\n";
  }

  // member: reference_angle_timeout_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "reference_angle_timeout_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.reference_angle_timeout_flag, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const JointStatus & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::JointStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::JointStatus & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::JointStatus>()
{
  return "asystr2_interface::msg::JointStatus";
}

template<>
inline const char * name<asystr2_interface::msg::JointStatus>()
{
  return "asystr2_interface/msg/JointStatus";
}

template<>
struct has_fixed_size<asystr2_interface::msg::JointStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::msg::JointStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::msg::JointStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__TRAITS_HPP_
