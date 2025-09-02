// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/RobotState.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/robot_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'arm_spatial'
#include "asystr2_interface/msg/detail/spatial__traits.hpp"
// Member 'joint_1_temporal'
// Member 'joint_2_temporal'
// Member 'joint_3_temporal'
// Member 'joint_4_temporal'
// Member 'joint_5_temporal'
// Member 'joint_6_temporal'
// Member 'syscon_temporal'
// Member 'arm_temporal'
#include "asystr2_interface/msg/detail/temporal__traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const RobotState & msg,
  std::ostream & out)
{
  out << "{";
  // member: arm_spatial
  {
    out << "arm_spatial: ";
    to_flow_style_yaml(msg.arm_spatial, out);
    out << ", ";
  }

  // member: guide_block_joint
  {
    out << "guide_block_joint: ";
    rosidl_generator_traits::value_to_yaml(msg.guide_block_joint, out);
    out << ", ";
  }

  // member: joint_1_temporal
  {
    out << "joint_1_temporal: ";
    to_flow_style_yaml(msg.joint_1_temporal, out);
    out << ", ";
  }

  // member: joint_2_temporal
  {
    out << "joint_2_temporal: ";
    to_flow_style_yaml(msg.joint_2_temporal, out);
    out << ", ";
  }

  // member: joint_3_temporal
  {
    out << "joint_3_temporal: ";
    to_flow_style_yaml(msg.joint_3_temporal, out);
    out << ", ";
  }

  // member: joint_4_temporal
  {
    out << "joint_4_temporal: ";
    to_flow_style_yaml(msg.joint_4_temporal, out);
    out << ", ";
  }

  // member: joint_5_temporal
  {
    out << "joint_5_temporal: ";
    to_flow_style_yaml(msg.joint_5_temporal, out);
    out << ", ";
  }

  // member: joint_6_temporal
  {
    out << "joint_6_temporal: ";
    to_flow_style_yaml(msg.joint_6_temporal, out);
    out << ", ";
  }

  // member: syscon_temporal
  {
    out << "syscon_temporal: ";
    to_flow_style_yaml(msg.syscon_temporal, out);
    out << ", ";
  }

  // member: arm_temporal
  {
    out << "arm_temporal: ";
    to_flow_style_yaml(msg.arm_temporal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RobotState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: arm_spatial
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "arm_spatial:\n";
    to_block_style_yaml(msg.arm_spatial, out, indentation + 2);
  }

  // member: guide_block_joint
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "guide_block_joint: ";
    rosidl_generator_traits::value_to_yaml(msg.guide_block_joint, out);
    out << "\n";
  }

  // member: joint_1_temporal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_1_temporal:\n";
    to_block_style_yaml(msg.joint_1_temporal, out, indentation + 2);
  }

  // member: joint_2_temporal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_2_temporal:\n";
    to_block_style_yaml(msg.joint_2_temporal, out, indentation + 2);
  }

  // member: joint_3_temporal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_3_temporal:\n";
    to_block_style_yaml(msg.joint_3_temporal, out, indentation + 2);
  }

  // member: joint_4_temporal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_4_temporal:\n";
    to_block_style_yaml(msg.joint_4_temporal, out, indentation + 2);
  }

  // member: joint_5_temporal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_5_temporal:\n";
    to_block_style_yaml(msg.joint_5_temporal, out, indentation + 2);
  }

  // member: joint_6_temporal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_6_temporal:\n";
    to_block_style_yaml(msg.joint_6_temporal, out, indentation + 2);
  }

  // member: syscon_temporal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "syscon_temporal:\n";
    to_block_style_yaml(msg.syscon_temporal, out, indentation + 2);
  }

  // member: arm_temporal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "arm_temporal:\n";
    to_block_style_yaml(msg.arm_temporal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RobotState & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::RobotState & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::RobotState & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::RobotState>()
{
  return "asystr2_interface::msg::RobotState";
}

template<>
inline const char * name<asystr2_interface::msg::RobotState>()
{
  return "asystr2_interface/msg/RobotState";
}

template<>
struct has_fixed_size<asystr2_interface::msg::RobotState>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::msg::Spatial>::value && has_fixed_size<asystr2_interface::msg::Temporal>::value> {};

template<>
struct has_bounded_size<asystr2_interface::msg::RobotState>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::msg::Spatial>::value && has_bounded_size<asystr2_interface::msg::Temporal>::value> {};

template<>
struct is_message<asystr2_interface::msg::RobotState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__TRAITS_HPP_
