// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/JointSpacePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/joint_space_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'j1'
// Member 'j2'
// Member 'j3'
// Member 'j4'
// Member 'j5'
// Member 'j6'
#include "asystr2_interface/msg/detail/angle__traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const JointSpacePose & msg,
  std::ostream & out)
{
  out << "{";
  // member: j1
  {
    out << "j1: ";
    to_flow_style_yaml(msg.j1, out);
    out << ", ";
  }

  // member: j2
  {
    out << "j2: ";
    to_flow_style_yaml(msg.j2, out);
    out << ", ";
  }

  // member: j3
  {
    out << "j3: ";
    to_flow_style_yaml(msg.j3, out);
    out << ", ";
  }

  // member: j4
  {
    out << "j4: ";
    to_flow_style_yaml(msg.j4, out);
    out << ", ";
  }

  // member: j5
  {
    out << "j5: ";
    to_flow_style_yaml(msg.j5, out);
    out << ", ";
  }

  // member: j6
  {
    out << "j6: ";
    to_flow_style_yaml(msg.j6, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const JointSpacePose & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: j1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "j1:\n";
    to_block_style_yaml(msg.j1, out, indentation + 2);
  }

  // member: j2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "j2:\n";
    to_block_style_yaml(msg.j2, out, indentation + 2);
  }

  // member: j3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "j3:\n";
    to_block_style_yaml(msg.j3, out, indentation + 2);
  }

  // member: j4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "j4:\n";
    to_block_style_yaml(msg.j4, out, indentation + 2);
  }

  // member: j5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "j5:\n";
    to_block_style_yaml(msg.j5, out, indentation + 2);
  }

  // member: j6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "j6:\n";
    to_block_style_yaml(msg.j6, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const JointSpacePose & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::JointSpacePose & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::JointSpacePose & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::JointSpacePose>()
{
  return "asystr2_interface::msg::JointSpacePose";
}

template<>
inline const char * name<asystr2_interface::msg::JointSpacePose>()
{
  return "asystr2_interface/msg/JointSpacePose";
}

template<>
struct has_fixed_size<asystr2_interface::msg::JointSpacePose>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::msg::Angle>::value> {};

template<>
struct has_bounded_size<asystr2_interface::msg::JointSpacePose>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::msg::Angle>::value> {};

template<>
struct is_message<asystr2_interface::msg::JointSpacePose>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__TRAITS_HPP_
