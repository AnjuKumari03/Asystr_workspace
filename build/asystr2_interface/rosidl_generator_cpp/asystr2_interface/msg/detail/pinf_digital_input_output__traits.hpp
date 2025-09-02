// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/PINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/pinf_digital_input_output__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const PINFDigitalInputOutput & msg,
  std::ostream & out)
{
  out << "{";
  // member: digital_input_output_1
  {
    out << "digital_input_output_1: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_1, out);
    out << ", ";
  }

  // member: digital_input_output_2
  {
    out << "digital_input_output_2: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_2, out);
    out << ", ";
  }

  // member: digital_input_output_3
  {
    out << "digital_input_output_3: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_3, out);
    out << ", ";
  }

  // member: digital_input_output_4
  {
    out << "digital_input_output_4: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_4, out);
    out << ", ";
  }

  // member: digital_input_output_5
  {
    out << "digital_input_output_5: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_5, out);
    out << ", ";
  }

  // member: digital_input_output_6
  {
    out << "digital_input_output_6: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_6, out);
    out << ", ";
  }

  // member: digital_input_output_7
  {
    out << "digital_input_output_7: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_7, out);
    out << ", ";
  }

  // member: digital_input_output_8
  {
    out << "digital_input_output_8: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_8, out);
    out << ", ";
  }

  // member: digital_input_output_9
  {
    out << "digital_input_output_9: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_9, out);
    out << ", ";
  }

  // member: digital_input_output_10
  {
    out << "digital_input_output_10: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_10, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PINFDigitalInputOutput & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: digital_input_output_1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_1: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_1, out);
    out << "\n";
  }

  // member: digital_input_output_2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_2: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_2, out);
    out << "\n";
  }

  // member: digital_input_output_3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_3: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_3, out);
    out << "\n";
  }

  // member: digital_input_output_4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_4: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_4, out);
    out << "\n";
  }

  // member: digital_input_output_5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_5: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_5, out);
    out << "\n";
  }

  // member: digital_input_output_6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_6: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_6, out);
    out << "\n";
  }

  // member: digital_input_output_7
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_7: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_7, out);
    out << "\n";
  }

  // member: digital_input_output_8
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_8: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_8, out);
    out << "\n";
  }

  // member: digital_input_output_9
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_9: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_9, out);
    out << "\n";
  }

  // member: digital_input_output_10
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_output_10: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_output_10, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PINFDigitalInputOutput & msg, bool use_flow_style = false)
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
  const asystr2_interface::msg::PINFDigitalInputOutput & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::PINFDigitalInputOutput & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::PINFDigitalInputOutput>()
{
  return "asystr2_interface::msg::PINFDigitalInputOutput";
}

template<>
inline const char * name<asystr2_interface::msg::PINFDigitalInputOutput>()
{
  return "asystr2_interface/msg/PINFDigitalInputOutput";
}

template<>
struct has_fixed_size<asystr2_interface::msg::PINFDigitalInputOutput>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::msg::PINFDigitalInputOutput>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::msg::PINFDigitalInputOutput>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__TRAITS_HPP_
