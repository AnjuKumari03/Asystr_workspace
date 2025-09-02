// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/Spatial.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/spatial__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'flange_pose'
// Member 'tool_pose'
#include "asystr2_interface/msg/detail/pose__traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const Spatial & msg,
  std::ostream & out)
{
  out << "{";
  // member: flange_pose
  {
    out << "flange_pose: ";
    to_flow_style_yaml(msg.flange_pose, out);
    out << ", ";
  }

  // member: tool_pose
  {
    out << "tool_pose: ";
    to_flow_style_yaml(msg.tool_pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Spatial & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: flange_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "flange_pose:\n";
    to_block_style_yaml(msg.flange_pose, out, indentation + 2);
  }

  // member: tool_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tool_pose:\n";
    to_block_style_yaml(msg.tool_pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Spatial & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::Spatial & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::Spatial & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::Spatial>()
{
  return "asystr2_interface::msg::Spatial";
}

template<>
inline const char * name<asystr2_interface::msg::Spatial>()
{
  return "asystr2_interface/msg/Spatial";
}

template<>
struct has_fixed_size<asystr2_interface::msg::Spatial>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::msg::Pose>::value> {};

template<>
struct has_bounded_size<asystr2_interface::msg::Spatial>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::msg::Pose>::value> {};

template<>
struct is_message<asystr2_interface::msg::Spatial>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__TRAITS_HPP_
