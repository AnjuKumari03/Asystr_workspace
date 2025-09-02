// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:srv/EnablePINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_PINF_DIGITAL_INPUT_OUTPUT__TRAITS_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_PINF_DIGITAL_INPUT_OUTPUT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/srv/detail/enable_pinf_digital_input_output__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'pinf_digital_input_output'
#include "asystr2_interface/msg/detail/pinf_digital_input_output__traits.hpp"

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const EnablePINFDigitalInputOutput_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: pinf_digital_input_output
  {
    out << "pinf_digital_input_output: ";
    to_flow_style_yaml(msg.pinf_digital_input_output, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EnablePINFDigitalInputOutput_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pinf_digital_input_output
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pinf_digital_input_output:\n";
    to_block_style_yaml(msg.pinf_digital_input_output, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EnablePINFDigitalInputOutput_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::srv::EnablePINFDigitalInputOutput_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::EnablePINFDigitalInputOutput_Request & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request>()
{
  return "asystr2_interface::srv::EnablePINFDigitalInputOutput_Request";
}

template<>
inline const char * name<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request>()
{
  return "asystr2_interface/srv/EnablePINFDigitalInputOutput_Request";
}

template<>
struct has_fixed_size<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::msg::PINFDigitalInputOutput>::value> {};

template<>
struct has_bounded_size<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::msg::PINFDigitalInputOutput>::value> {};

template<>
struct is_message<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const EnablePINFDigitalInputOutput_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const EnablePINFDigitalInputOutput_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const EnablePINFDigitalInputOutput_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::srv::EnablePINFDigitalInputOutput_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::EnablePINFDigitalInputOutput_Response & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response>()
{
  return "asystr2_interface::srv::EnablePINFDigitalInputOutput_Response";
}

template<>
inline const char * name<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response>()
{
  return "asystr2_interface/srv/EnablePINFDigitalInputOutput_Response";
}

template<>
struct has_fixed_size<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::srv::EnablePINFDigitalInputOutput>()
{
  return "asystr2_interface::srv::EnablePINFDigitalInputOutput";
}

template<>
inline const char * name<asystr2_interface::srv::EnablePINFDigitalInputOutput>()
{
  return "asystr2_interface/srv/EnablePINFDigitalInputOutput";
}

template<>
struct has_fixed_size<asystr2_interface::srv::EnablePINFDigitalInputOutput>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request>::value &&
    has_fixed_size<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::srv::EnablePINFDigitalInputOutput>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request>::value &&
    has_bounded_size<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::srv::EnablePINFDigitalInputOutput>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_PINF_DIGITAL_INPUT_OUTPUT__TRAITS_HPP_
