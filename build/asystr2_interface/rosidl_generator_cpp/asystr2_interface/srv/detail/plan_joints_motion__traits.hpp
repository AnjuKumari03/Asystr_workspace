// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:srv/PlanJointsMotion.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_JOINTS_MOTION__TRAITS_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_JOINTS_MOTION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/srv/detail/plan_joints_motion__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'pose'
#include "asystr2_interface/msg/detail/joint_space_pose__traits.hpp"

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const PlanJointsMotion_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: motion_type
  {
    out << "motion_type: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_type, out);
    out << ", ";
  }

  // member: planner_type
  {
    out << "planner_type: ";
    rosidl_generator_traits::value_to_yaml(msg.planner_type, out);
    out << ", ";
  }

  // member: traj_type
  {
    out << "traj_type: ";
    rosidl_generator_traits::value_to_yaml(msg.traj_type, out);
    out << ", ";
  }

  // member: pose
  {
    out << "pose: ";
    to_flow_style_yaml(msg.pose, out);
    out << ", ";
  }

  // member: file_name
  {
    out << "file_name: ";
    rosidl_generator_traits::value_to_yaml(msg.file_name, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PlanJointsMotion_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: motion_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motion_type: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_type, out);
    out << "\n";
  }

  // member: planner_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "planner_type: ";
    rosidl_generator_traits::value_to_yaml(msg.planner_type, out);
    out << "\n";
  }

  // member: traj_type
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "traj_type: ";
    rosidl_generator_traits::value_to_yaml(msg.traj_type, out);
    out << "\n";
  }

  // member: pose
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pose:\n";
    to_block_style_yaml(msg.pose, out, indentation + 2);
  }

  // member: file_name
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "file_name: ";
    rosidl_generator_traits::value_to_yaml(msg.file_name, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PlanJointsMotion_Request & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::PlanJointsMotion_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::PlanJointsMotion_Request & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::PlanJointsMotion_Request>()
{
  return "asystr2_interface::srv::PlanJointsMotion_Request";
}

template<>
inline const char * name<asystr2_interface::srv::PlanJointsMotion_Request>()
{
  return "asystr2_interface/srv/PlanJointsMotion_Request";
}

template<>
struct has_fixed_size<asystr2_interface::srv::PlanJointsMotion_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::srv::PlanJointsMotion_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::srv::PlanJointsMotion_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const PlanJointsMotion_Response & msg,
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
  const PlanJointsMotion_Response & msg,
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

inline std::string to_yaml(const PlanJointsMotion_Response & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::PlanJointsMotion_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::PlanJointsMotion_Response & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::PlanJointsMotion_Response>()
{
  return "asystr2_interface::srv::PlanJointsMotion_Response";
}

template<>
inline const char * name<asystr2_interface::srv::PlanJointsMotion_Response>()
{
  return "asystr2_interface/srv/PlanJointsMotion_Response";
}

template<>
struct has_fixed_size<asystr2_interface::srv::PlanJointsMotion_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::srv::PlanJointsMotion_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::srv::PlanJointsMotion_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::srv::PlanJointsMotion>()
{
  return "asystr2_interface::srv::PlanJointsMotion";
}

template<>
inline const char * name<asystr2_interface::srv::PlanJointsMotion>()
{
  return "asystr2_interface/srv/PlanJointsMotion";
}

template<>
struct has_fixed_size<asystr2_interface::srv::PlanJointsMotion>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::srv::PlanJointsMotion_Request>::value &&
    has_fixed_size<asystr2_interface::srv::PlanJointsMotion_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::srv::PlanJointsMotion>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::srv::PlanJointsMotion_Request>::value &&
    has_bounded_size<asystr2_interface::srv::PlanJointsMotion_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::srv::PlanJointsMotion>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::srv::PlanJointsMotion_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::srv::PlanJointsMotion_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_JOINTS_MOTION__TRAITS_HPP_
