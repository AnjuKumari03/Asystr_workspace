// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/Pose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__POSE__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'joint_space_pose'
#include "asystr2_interface/msg/detail/joint_space_pose__traits.hpp"
// Member 'task_space_pose'
#include "asystr2_interface/msg/detail/task_space_pose__traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const Pose & msg,
  std::ostream & out)
{
  out << "{";
  // member: uid
  {
    out << "uid: ";
    rosidl_generator_traits::value_to_yaml(msg.uid, out);
    out << ", ";
  }

  // member: tag
  {
    out << "tag: ";
    rosidl_generator_traits::value_to_yaml(msg.tag, out);
    out << ", ";
  }

  // member: label
  {
    out << "label: ";
    rosidl_generator_traits::value_to_yaml(msg.label, out);
    out << ", ";
  }

  // member: joint_space_pose
  {
    out << "joint_space_pose: ";
    to_flow_style_yaml(msg.joint_space_pose, out);
    out << ", ";
  }

  // member: task_space_pose
  {
    out << "task_space_pose: ";
    to_flow_style_yaml(msg.task_space_pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Pose & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: uid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "uid: ";
    rosidl_generator_traits::value_to_yaml(msg.uid, out);
    out << "\n";
  }

  // member: tag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tag: ";
    rosidl_generator_traits::value_to_yaml(msg.tag, out);
    out << "\n";
  }

  // member: label
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "label: ";
    rosidl_generator_traits::value_to_yaml(msg.label, out);
    out << "\n";
  }

  // member: joint_space_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "joint_space_pose:\n";
    to_block_style_yaml(msg.joint_space_pose, out, indentation + 2);
  }

  // member: task_space_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "task_space_pose:\n";
    to_block_style_yaml(msg.task_space_pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Pose & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::Pose & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::Pose & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::Pose>()
{
  return "asystr2_interface::msg::Pose";
}

template<>
inline const char * name<asystr2_interface::msg::Pose>()
{
  return "asystr2_interface/msg/Pose";
}

template<>
struct has_fixed_size<asystr2_interface::msg::Pose>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::msg::Pose>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::msg::Pose>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__POSE__TRAITS_HPP_
