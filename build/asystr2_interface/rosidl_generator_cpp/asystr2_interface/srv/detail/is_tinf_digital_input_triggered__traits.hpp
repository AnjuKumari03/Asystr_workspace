// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:srv/IsTINFDigitalInputTriggered.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__TRAITS_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/srv/detail/is_tinf_digital_input_triggered__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const IsTINFDigitalInputTriggered_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: digital_input_pin
  {
    out << "digital_input_pin: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_pin, out);
    out << ", ";
  }

  // member: digital_input_pin_state
  {
    out << "digital_input_pin_state: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_pin_state, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const IsTINFDigitalInputTriggered_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: digital_input_pin
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_pin: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_pin, out);
    out << "\n";
  }

  // member: digital_input_pin_state
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "digital_input_pin_state: ";
    rosidl_generator_traits::value_to_yaml(msg.digital_input_pin_state, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const IsTINFDigitalInputTriggered_Request & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::IsTINFDigitalInputTriggered_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::IsTINFDigitalInputTriggered_Request & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>()
{
  return "asystr2_interface::srv::IsTINFDigitalInputTriggered_Request";
}

template<>
inline const char * name<asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>()
{
  return "asystr2_interface/srv/IsTINFDigitalInputTriggered_Request";
}

template<>
struct has_fixed_size<asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const IsTINFDigitalInputTriggered_Response & msg,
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
  const IsTINFDigitalInputTriggered_Response & msg,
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

inline std::string to_yaml(const IsTINFDigitalInputTriggered_Response & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::IsTINFDigitalInputTriggered_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::IsTINFDigitalInputTriggered_Response & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>()
{
  return "asystr2_interface::srv::IsTINFDigitalInputTriggered_Response";
}

template<>
inline const char * name<asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>()
{
  return "asystr2_interface/srv/IsTINFDigitalInputTriggered_Response";
}

template<>
struct has_fixed_size<asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::srv::IsTINFDigitalInputTriggered>()
{
  return "asystr2_interface::srv::IsTINFDigitalInputTriggered";
}

template<>
inline const char * name<asystr2_interface::srv::IsTINFDigitalInputTriggered>()
{
  return "asystr2_interface/srv/IsTINFDigitalInputTriggered";
}

template<>
struct has_fixed_size<asystr2_interface::srv::IsTINFDigitalInputTriggered>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>::value &&
    has_fixed_size<asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::srv::IsTINFDigitalInputTriggered>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>::value &&
    has_bounded_size<asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::srv::IsTINFDigitalInputTriggered>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__TRAITS_HPP_
