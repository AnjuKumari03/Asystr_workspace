// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/RobotStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/robot_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'joint_1_status'
// Member 'joint_2_status'
// Member 'joint_3_status'
// Member 'joint_4_status'
// Member 'joint_5_status'
// Member 'joint_6_status'
#include "asystr2_interface/msg/detail/joint_status__traits.hpp"
// Member 'extended_joint_1_status'
// Member 'extended_joint_2_status'
// Member 'extended_joint_3_status'
// Member 'extended_joint_4_status'
// Member 'extended_joint_5_status'
// Member 'extended_joint_6_status'
#include "asystr2_interface/msg/detail/extended_joint_status__traits.hpp"
// Member 'ljoint_1_status'
// Member 'ljoint_2_status'
// Member 'ljoint_3_status'
#include "asystr2_interface/msg/detail/l_joint_status__traits.hpp"
// Member 'extended_ljoint_1_status'
// Member 'extended_ljoint_2_status'
// Member 'extended_ljoint_3_status'
#include "asystr2_interface/msg/detail/extended_l_joint_status__traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const RobotStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: motion_done_flag
  {
    out << "motion_done_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_done_flag, out);
    out << ", ";
  }

  // member: joint_1_status
  {
    out << "joint_1_status: ";
    to_flow_style_yaml(msg.joint_1_status, out);
    out << ", ";
  }

  // member: extended_joint_1_status
  {
    out << "extended_joint_1_status: ";
    to_flow_style_yaml(msg.extended_joint_1_status, out);
    out << ", ";
  }

  // member: joint_2_status
  {
    out << "joint_2_status: ";
    to_flow_style_yaml(msg.joint_2_status, out);
    out << ", ";
  }

  // member: extended_joint_2_status
  {
    out << "extended_joint_2_status: ";
    to_flow_style_yaml(msg.extended_joint_2_status, out);
    out << ", ";
  }

  // member: ljoint_1_status
  {
    out << "ljoint_1_status: ";
    to_flow_style_yaml(msg.ljoint_1_status, out);
    out << ", ";
  }

  // member: extended_ljoint_1_status
  {
    out << "extended_ljoint_1_status: ";
    to_flow_style_yaml(msg.extended_ljoint_1_status, out);
    out << ", ";
  }

  // member: joint_3_status
  {
    out << "joint_3_status: ";
    to_flow_style_yaml(msg.joint_3_status, out);
    out << ", ";
  }

  // member: extended_joint_3_status
  {
    out << "extended_joint_3_status: ";
    to_flow_style_yaml(msg.extended_joint_3_status, out);
    out << ", ";
  }

  // member: joint_4_status
  {
    out << "joint_4_status: ";
    to_flow_style_yaml(msg.joint_4_status, out);
    out << ", ";
  }

  // member: extended_joint_4_status
  {
    out << "extended_joint_4_status: ";
    to_flow_style_yaml(msg.extended_joint_4_status, out);
    out << ", ";
  }

  // member: ljoint_2_status
  {
    out << "ljoint_2_status: ";
    to_flow_style_yaml(msg.ljoint_2_status, out);
    out << ", ";
  }

  // member: extended_ljoint_2_status
  {
    out << "extended_ljoint_2_status: ";
    to_flow_style_yaml(msg.extended_ljoint_2_status, out);
    out << ", ";
  }

  // member: joint_5_status
  {
    out << "joint_5_status: ";
    to_flow_style_yaml(msg.joint_5_status, out);
    out << ", ";
  }

  // member: extended_joint_5_status
  {
    out << "extended_joint_5_status: ";
    to_flow_style_yaml(msg.extended_joint_5_status, out);
    out << ", ";
  }

  // member: joint_6_status
  {
    out << "joint_6_status: ";
    to_flow_style_yaml(msg.joint_6_status, out);
    out << ", ";
  }

  // member: extended_joint_6_status
  {
    out << "extended_joint_6_status: ";
    to_flow_style_yaml(msg.extended_joint_6_status, out);
    out << ", ";
  }

  // member: ljoint_3_status
  {
    out << "ljoint_3_status: ";
    to_flow_style_yaml(msg.ljoint_3_status, out);
    out << ", ";
  }

  // member: extended_ljoint_3_status
  {
    out << "extended_ljoint_3_status: ";
    to_flow_style_yaml(msg.extended_ljoint_3_status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const RobotStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: motion_done_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motion_done_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_done_flag, out);
    out << "\n";
  }

  // member: joint_1_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_1_status:\n";
    to_block_style_yaml(msg.joint_1_status, out, indentation + 2);
  }

  // member: extended_joint_1_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_joint_1_status:\n";
    to_block_style_yaml(msg.extended_joint_1_status, out, indentation + 2);
  }

  // member: joint_2_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_2_status:\n";
    to_block_style_yaml(msg.joint_2_status, out, indentation + 2);
  }

  // member: extended_joint_2_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_joint_2_status:\n";
    to_block_style_yaml(msg.extended_joint_2_status, out, indentation + 2);
  }

  // member: ljoint_1_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ljoint_1_status:\n";
    to_block_style_yaml(msg.ljoint_1_status, out, indentation + 2);
  }

  // member: extended_ljoint_1_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_ljoint_1_status:\n";
    to_block_style_yaml(msg.extended_ljoint_1_status, out, indentation + 2);
  }

  // member: joint_3_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_3_status:\n";
    to_block_style_yaml(msg.joint_3_status, out, indentation + 2);
  }

  // member: extended_joint_3_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_joint_3_status:\n";
    to_block_style_yaml(msg.extended_joint_3_status, out, indentation + 2);
  }

  // member: joint_4_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_4_status:\n";
    to_block_style_yaml(msg.joint_4_status, out, indentation + 2);
  }

  // member: extended_joint_4_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_joint_4_status:\n";
    to_block_style_yaml(msg.extended_joint_4_status, out, indentation + 2);
  }

  // member: ljoint_2_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ljoint_2_status:\n";
    to_block_style_yaml(msg.ljoint_2_status, out, indentation + 2);
  }

  // member: extended_ljoint_2_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_ljoint_2_status:\n";
    to_block_style_yaml(msg.extended_ljoint_2_status, out, indentation + 2);
  }

  // member: joint_5_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_5_status:\n";
    to_block_style_yaml(msg.joint_5_status, out, indentation + 2);
  }

  // member: extended_joint_5_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_joint_5_status:\n";
    to_block_style_yaml(msg.extended_joint_5_status, out, indentation + 2);
  }

  // member: joint_6_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_6_status:\n";
    to_block_style_yaml(msg.joint_6_status, out, indentation + 2);
  }

  // member: extended_joint_6_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_joint_6_status:\n";
    to_block_style_yaml(msg.extended_joint_6_status, out, indentation + 2);
  }

  // member: ljoint_3_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ljoint_3_status:\n";
    to_block_style_yaml(msg.ljoint_3_status, out, indentation + 2);
  }

  // member: extended_ljoint_3_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "extended_ljoint_3_status:\n";
    to_block_style_yaml(msg.extended_ljoint_3_status, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const RobotStatus & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::RobotStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::RobotStatus & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::RobotStatus>()
{
  return "asystr2_interface::msg::RobotStatus";
}

template<>
inline const char * name<asystr2_interface::msg::RobotStatus>()
{
  return "asystr2_interface/msg/RobotStatus";
}

template<>
struct has_fixed_size<asystr2_interface::msg::RobotStatus>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::msg::ExtendedJointStatus>::value && has_fixed_size<asystr2_interface::msg::ExtendedLJointStatus>::value && has_fixed_size<asystr2_interface::msg::JointStatus>::value && has_fixed_size<asystr2_interface::msg::LJointStatus>::value> {};

template<>
struct has_bounded_size<asystr2_interface::msg::RobotStatus>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::msg::ExtendedJointStatus>::value && has_bounded_size<asystr2_interface::msg::ExtendedLJointStatus>::value && has_bounded_size<asystr2_interface::msg::JointStatus>::value && has_bounded_size<asystr2_interface::msg::LJointStatus>::value> {};

template<>
struct is_message<asystr2_interface::msg::RobotStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__TRAITS_HPP_
