// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/TaskSpacePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/task_space_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'euler_angle_pose'
#include "asystr2_interface/msg/detail/euler_angle_pose__traits.hpp"
// Member 'quaternion_pose'
#include "asystr2_interface/msg/detail/quaternion_pose__traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const TaskSpacePose & msg,
  std::ostream & out)
{
  out << "{";
  // member: x
  {
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << ", ";
  }

  // member: y
  {
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << ", ";
  }

  // member: z
  {
    out << "z: ";
    rosidl_generator_traits::value_to_yaml(msg.z, out);
    out << ", ";
  }

  // member: euler_angle_pose
  {
    out << "euler_angle_pose: ";
    to_flow_style_yaml(msg.euler_angle_pose, out);
    out << ", ";
  }

  // member: quaternion_pose
  {
    out << "quaternion_pose: ";
    to_flow_style_yaml(msg.quaternion_pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TaskSpacePose & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x: ";
    rosidl_generator_traits::value_to_yaml(msg.x, out);
    out << "\n";
  }

  // member: y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y: ";
    rosidl_generator_traits::value_to_yaml(msg.y, out);
    out << "\n";
  }

  // member: z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "z: ";
    rosidl_generator_traits::value_to_yaml(msg.z, out);
    out << "\n";
  }

  // member: euler_angle_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "euler_angle_pose:\n";
    to_block_style_yaml(msg.euler_angle_pose, out, indentation + 2);
  }

  // member: quaternion_pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "quaternion_pose:\n";
    to_block_style_yaml(msg.quaternion_pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TaskSpacePose & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::TaskSpacePose & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::TaskSpacePose & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::TaskSpacePose>()
{
  return "asystr2_interface::msg::TaskSpacePose";
}

template<>
inline const char * name<asystr2_interface::msg::TaskSpacePose>()
{
  return "asystr2_interface/msg/TaskSpacePose";
}

template<>
struct has_fixed_size<asystr2_interface::msg::TaskSpacePose>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::msg::EulerAnglePose>::value && has_fixed_size<asystr2_interface::msg::QuaternionPose>::value> {};

template<>
struct has_bounded_size<asystr2_interface::msg::TaskSpacePose>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::msg::EulerAnglePose>::value && has_bounded_size<asystr2_interface::msg::QuaternionPose>::value> {};

template<>
struct is_message<asystr2_interface::msg::TaskSpacePose>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__TRAITS_HPP_
