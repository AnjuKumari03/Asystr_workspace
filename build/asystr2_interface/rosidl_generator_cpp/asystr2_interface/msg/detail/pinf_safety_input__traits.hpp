// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/PINFSafetyInput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_INPUT__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_INPUT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/pinf_safety_input__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const PINFSafetyInput & msg,
  std::ostream & out)
{
  out << "{";
  // member: safety_input_1
  {
    out << "safety_input_1: ";
    rosidl_generator_traits::value_to_yaml(msg.safety_input_1, out);
    out << ", ";
  }

  // member: safety_input_2
  {
    out << "safety_input_2: ";
    rosidl_generator_traits::value_to_yaml(msg.safety_input_2, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PINFSafetyInput & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: safety_input_1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "safety_input_1: ";
    rosidl_generator_traits::value_to_yaml(msg.safety_input_1, out);
    out << "\n";
  }

  // member: safety_input_2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "safety_input_2: ";
    rosidl_generator_traits::value_to_yaml(msg.safety_input_2, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PINFSafetyInput & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::PINFSafetyInput & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::PINFSafetyInput & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::PINFSafetyInput>()
{
  return "asystr2_interface::msg::PINFSafetyInput";
}

template<>
inline const char * name<asystr2_interface::msg::PINFSafetyInput>()
{
  return "asystr2_interface/msg/PINFSafetyInput";
}

template<>
struct has_fixed_size<asystr2_interface::msg::PINFSafetyInput>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::msg::PINFSafetyInput>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::msg::PINFSafetyInput>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_INPUT__TRAITS_HPP_
