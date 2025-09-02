// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:srv/CapturePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__TRAITS_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/srv/detail/capture_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const CapturePose_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: tag
  {
    out << "tag: ";
    rosidl_generator_traits::value_to_yaml(msg.tag, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CapturePose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: tag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tag: ";
    rosidl_generator_traits::value_to_yaml(msg.tag, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CapturePose_Request & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::CapturePose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::CapturePose_Request & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::CapturePose_Request>()
{
  return "asystr2_interface::srv::CapturePose_Request";
}

template<>
inline const char * name<asystr2_interface::srv::CapturePose_Request>()
{
  return "asystr2_interface/srv/CapturePose_Request";
}

template<>
struct has_fixed_size<asystr2_interface::srv::CapturePose_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::srv::CapturePose_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::srv::CapturePose_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const CapturePose_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CapturePose_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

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

inline std::string to_yaml(const CapturePose_Response & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::CapturePose_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::CapturePose_Response & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::CapturePose_Response>()
{
  return "asystr2_interface::srv::CapturePose_Response";
}

template<>
inline const char * name<asystr2_interface::srv::CapturePose_Response>()
{
  return "asystr2_interface/srv/CapturePose_Response";
}

template<>
struct has_fixed_size<asystr2_interface::srv::CapturePose_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::srv::CapturePose_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::srv::CapturePose_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::srv::CapturePose>()
{
  return "asystr2_interface::srv::CapturePose";
}

template<>
inline const char * name<asystr2_interface::srv::CapturePose>()
{
  return "asystr2_interface/srv/CapturePose";
}

template<>
struct has_fixed_size<asystr2_interface::srv::CapturePose>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::srv::CapturePose_Request>::value &&
    has_fixed_size<asystr2_interface::srv::CapturePose_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::srv::CapturePose>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::srv::CapturePose_Request>::value &&
    has_bounded_size<asystr2_interface::srv::CapturePose_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::srv::CapturePose>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::srv::CapturePose_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::srv::CapturePose_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__TRAITS_HPP_
