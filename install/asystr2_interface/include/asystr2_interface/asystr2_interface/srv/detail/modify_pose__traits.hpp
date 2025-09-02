// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:srv/ModifyPose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__MODIFY_POSE__TRAITS_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__MODIFY_POSE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/srv/detail/modify_pose__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'pose'
#include "asystr2_interface/msg/detail/pose__traits.hpp"

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const ModifyPose_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ModifyPose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ModifyPose_Request & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::ModifyPose_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::ModifyPose_Request & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::ModifyPose_Request>()
{
  return "asystr2_interface::srv::ModifyPose_Request";
}

template<>
inline const char * name<asystr2_interface::srv::ModifyPose_Request>()
{
  return "asystr2_interface/srv/ModifyPose_Request";
}

template<>
struct has_fixed_size<asystr2_interface::srv::ModifyPose_Request>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::msg::Pose>::value> {};

template<>
struct has_bounded_size<asystr2_interface::srv::ModifyPose_Request>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::msg::Pose>::value> {};

template<>
struct is_message<asystr2_interface::srv::ModifyPose_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const ModifyPose_Response & msg,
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
  const ModifyPose_Response & msg,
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

inline std::string to_yaml(const ModifyPose_Response & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::ModifyPose_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::ModifyPose_Response & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::ModifyPose_Response>()
{
  return "asystr2_interface::srv::ModifyPose_Response";
}

template<>
inline const char * name<asystr2_interface::srv::ModifyPose_Response>()
{
  return "asystr2_interface/srv/ModifyPose_Response";
}

template<>
struct has_fixed_size<asystr2_interface::srv::ModifyPose_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::srv::ModifyPose_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::srv::ModifyPose_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::srv::ModifyPose>()
{
  return "asystr2_interface::srv::ModifyPose";
}

template<>
inline const char * name<asystr2_interface::srv::ModifyPose>()
{
  return "asystr2_interface/srv/ModifyPose";
}

template<>
struct has_fixed_size<asystr2_interface::srv::ModifyPose>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::srv::ModifyPose_Request>::value &&
    has_fixed_size<asystr2_interface::srv::ModifyPose_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::srv::ModifyPose>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::srv::ModifyPose_Request>::value &&
    has_bounded_size<asystr2_interface::srv::ModifyPose_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::srv::ModifyPose>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::srv::ModifyPose_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::srv::ModifyPose_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__MODIFY_POSE__TRAITS_HPP_
