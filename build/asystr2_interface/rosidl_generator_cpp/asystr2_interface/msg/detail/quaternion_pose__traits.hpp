// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/QuaternionPose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/quaternion_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const QuaternionPose & msg,
  std::ostream & out)
{
  out << "{";
  // member: i
  {
    out << "i: ";
    rosidl_generator_traits::value_to_yaml(msg.i, out);
    out << ", ";
  }

  // member: j
  {
    out << "j: ";
    rosidl_generator_traits::value_to_yaml(msg.j, out);
    out << ", ";
  }

  // member: k
  {
    out << "k: ";
    rosidl_generator_traits::value_to_yaml(msg.k, out);
    out << ", ";
  }

  // member: w
  {
    out << "w: ";
    rosidl_generator_traits::value_to_yaml(msg.w, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const QuaternionPose & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: i
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "i: ";
    rosidl_generator_traits::value_to_yaml(msg.i, out);
    out << "\n";
  }

  // member: j
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "j: ";
    rosidl_generator_traits::value_to_yaml(msg.j, out);
    out << "\n";
  }

  // member: k
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "k: ";
    rosidl_generator_traits::value_to_yaml(msg.k, out);
    out << "\n";
  }

  // member: w
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "w: ";
    rosidl_generator_traits::value_to_yaml(msg.w, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const QuaternionPose & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::QuaternionPose & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::QuaternionPose & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::QuaternionPose>()
{
  return "asystr2_interface::msg::QuaternionPose";
}

template<>
inline const char * name<asystr2_interface::msg::QuaternionPose>()
{
  return "asystr2_interface/msg/QuaternionPose";
}

template<>
struct has_fixed_size<asystr2_interface::msg::QuaternionPose>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::msg::QuaternionPose>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::msg::QuaternionPose>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__TRAITS_HPP_
