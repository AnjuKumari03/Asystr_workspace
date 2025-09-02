// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:srv/GetTransform.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__TRAITS_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/srv/detail/get_transform__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetTransform_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: source_frame
  {
    out << "source_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.source_frame, out);
    out << ", ";
  }

  // member: target_frame
  {
    out << "target_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.target_frame, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetTransform_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: source_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "source_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.source_frame, out);
    out << "\n";
  }

  // member: target_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "target_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.target_frame, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetTransform_Request & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::GetTransform_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::GetTransform_Request & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::GetTransform_Request>()
{
  return "asystr2_interface::srv::GetTransform_Request";
}

template<>
inline const char * name<asystr2_interface::srv::GetTransform_Request>()
{
  return "asystr2_interface/srv/GetTransform_Request";
}

template<>
struct has_fixed_size<asystr2_interface::srv::GetTransform_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::srv::GetTransform_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::srv::GetTransform_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'transform'
#include "geometry_msgs/msg/detail/transform_stamped__traits.hpp"

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetTransform_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: transform
  {
    out << "transform: ";
    to_flow_style_yaml(msg.transform, out);
    out << ", ";
  }

  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetTransform_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: transform
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "transform:\n";
    to_block_style_yaml(msg.transform, out, indentation + 2);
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

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetTransform_Response & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::GetTransform_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::GetTransform_Response & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::GetTransform_Response>()
{
  return "asystr2_interface::srv::GetTransform_Response";
}

template<>
inline const char * name<asystr2_interface::srv::GetTransform_Response>()
{
  return "asystr2_interface/srv/GetTransform_Response";
}

template<>
struct has_fixed_size<asystr2_interface::srv::GetTransform_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::srv::GetTransform_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::srv::GetTransform_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::srv::GetTransform>()
{
  return "asystr2_interface::srv::GetTransform";
}

template<>
inline const char * name<asystr2_interface::srv::GetTransform>()
{
  return "asystr2_interface/srv/GetTransform";
}

template<>
struct has_fixed_size<asystr2_interface::srv::GetTransform>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::srv::GetTransform_Request>::value &&
    has_fixed_size<asystr2_interface::srv::GetTransform_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::srv::GetTransform>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::srv::GetTransform_Request>::value &&
    has_bounded_size<asystr2_interface::srv::GetTransform_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::srv::GetTransform>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::srv::GetTransform_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::srv::GetTransform_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__TRAITS_HPP_
