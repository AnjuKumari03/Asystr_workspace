// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:action/StepFlange.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__TRAITS_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/action/detail/step_flange__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace action
{

inline void to_flow_style_yaml(
  const StepFlange_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: motion_type
  {
    out << "motion_type: ";
    rosidl_generator_traits::value_to_yaml(msg.motion_type, out);
    out << ", ";
  }

  // member: delx
  {
    out << "delx: ";
    rosidl_generator_traits::value_to_yaml(msg.delx, out);
    out << ", ";
  }

  // member: dely
  {
    out << "dely: ";
    rosidl_generator_traits::value_to_yaml(msg.dely, out);
    out << ", ";
  }

  // member: delz
  {
    out << "delz: ";
    rosidl_generator_traits::value_to_yaml(msg.delz, out);
    out << ", ";
  }

  // member: delroll
  {
    out << "delroll: ";
    rosidl_generator_traits::value_to_yaml(msg.delroll, out);
    out << ", ";
  }

  // member: delpitch
  {
    out << "delpitch: ";
    rosidl_generator_traits::value_to_yaml(msg.delpitch, out);
    out << ", ";
  }

  // member: delyaw
  {
    out << "delyaw: ";
    rosidl_generator_traits::value_to_yaml(msg.delyaw, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StepFlange_Goal & msg,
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

  // member: delx
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "delx: ";
    rosidl_generator_traits::value_to_yaml(msg.delx, out);
    out << "\n";
  }

  // member: dely
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dely: ";
    rosidl_generator_traits::value_to_yaml(msg.dely, out);
    out << "\n";
  }

  // member: delz
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "delz: ";
    rosidl_generator_traits::value_to_yaml(msg.delz, out);
    out << "\n";
  }

  // member: delroll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "delroll: ";
    rosidl_generator_traits::value_to_yaml(msg.delroll, out);
    out << "\n";
  }

  // member: delpitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "delpitch: ";
    rosidl_generator_traits::value_to_yaml(msg.delpitch, out);
    out << "\n";
  }

  // member: delyaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "delyaw: ";
    rosidl_generator_traits::value_to_yaml(msg.delyaw, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StepFlange_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::action::StepFlange_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::action::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::action::StepFlange_Goal & msg)
{
  return asystr2_interface::action::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_Goal>()
{
  return "asystr2_interface::action::StepFlange_Goal";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_Goal>()
{
  return "asystr2_interface/action/StepFlange_Goal";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_Goal>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::action::StepFlange_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace asystr2_interface
{

namespace action
{

inline void to_flow_style_yaml(
  const StepFlange_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StepFlange_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StepFlange_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::action::StepFlange_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::action::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::action::StepFlange_Result & msg)
{
  return asystr2_interface::action::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_Result>()
{
  return "asystr2_interface::action::StepFlange_Result";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_Result>()
{
  return "asystr2_interface/action/StepFlange_Result";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::action::StepFlange_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace asystr2_interface
{

namespace action
{

inline void to_flow_style_yaml(
  const StepFlange_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: current_position
  {
    out << "current_position: ";
    rosidl_generator_traits::value_to_yaml(msg.current_position, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StepFlange_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: current_position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "current_position: ";
    rosidl_generator_traits::value_to_yaml(msg.current_position, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StepFlange_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::action::StepFlange_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::action::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::action::StepFlange_Feedback & msg)
{
  return asystr2_interface::action::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_Feedback>()
{
  return "asystr2_interface::action::StepFlange_Feedback";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_Feedback>()
{
  return "asystr2_interface/action/StepFlange_Feedback";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_Feedback>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::action::StepFlange_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "asystr2_interface/action/detail/step_flange__traits.hpp"

namespace asystr2_interface
{

namespace action
{

inline void to_flow_style_yaml(
  const StepFlange_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StepFlange_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StepFlange_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::action::StepFlange_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::action::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::action::StepFlange_SendGoal_Request & msg)
{
  return asystr2_interface::action::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_SendGoal_Request>()
{
  return "asystr2_interface::action::StepFlange_SendGoal_Request";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_SendGoal_Request>()
{
  return "asystr2_interface/action/StepFlange_SendGoal_Request";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::action::StepFlange_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::action::StepFlange_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<asystr2_interface::action::StepFlange_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace asystr2_interface
{

namespace action
{

inline void to_flow_style_yaml(
  const StepFlange_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StepFlange_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StepFlange_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::action::StepFlange_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::action::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::action::StepFlange_SendGoal_Response & msg)
{
  return asystr2_interface::action::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_SendGoal_Response>()
{
  return "asystr2_interface::action::StepFlange_SendGoal_Response";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_SendGoal_Response>()
{
  return "asystr2_interface/action/StepFlange_SendGoal_Response";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<asystr2_interface::action::StepFlange_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_SendGoal>()
{
  return "asystr2_interface::action::StepFlange_SendGoal";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_SendGoal>()
{
  return "asystr2_interface/action/StepFlange_SendGoal";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::action::StepFlange_SendGoal_Request>::value &&
    has_fixed_size<asystr2_interface::action::StepFlange_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::action::StepFlange_SendGoal_Request>::value &&
    has_bounded_size<asystr2_interface::action::StepFlange_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::action::StepFlange_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::action::StepFlange_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::action::StepFlange_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace asystr2_interface
{

namespace action
{

inline void to_flow_style_yaml(
  const StepFlange_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StepFlange_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StepFlange_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::action::StepFlange_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::action::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::action::StepFlange_GetResult_Request & msg)
{
  return asystr2_interface::action::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_GetResult_Request>()
{
  return "asystr2_interface::action::StepFlange_GetResult_Request";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_GetResult_Request>()
{
  return "asystr2_interface/action/StepFlange_GetResult_Request";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<asystr2_interface::action::StepFlange_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "asystr2_interface/action/detail/step_flange__traits.hpp"

namespace asystr2_interface
{

namespace action
{

inline void to_flow_style_yaml(
  const StepFlange_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StepFlange_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StepFlange_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::action::StepFlange_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::action::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::action::StepFlange_GetResult_Response & msg)
{
  return asystr2_interface::action::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_GetResult_Response>()
{
  return "asystr2_interface::action::StepFlange_GetResult_Response";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_GetResult_Response>()
{
  return "asystr2_interface/action/StepFlange_GetResult_Response";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::action::StepFlange_Result>::value> {};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::action::StepFlange_Result>::value> {};

template<>
struct is_message<asystr2_interface::action::StepFlange_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_GetResult>()
{
  return "asystr2_interface::action::StepFlange_GetResult";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_GetResult>()
{
  return "asystr2_interface/action/StepFlange_GetResult";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::action::StepFlange_GetResult_Request>::value &&
    has_fixed_size<asystr2_interface::action::StepFlange_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::action::StepFlange_GetResult_Request>::value &&
    has_bounded_size<asystr2_interface::action::StepFlange_GetResult_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::action::StepFlange_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::action::StepFlange_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::action::StepFlange_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "asystr2_interface/action/detail/step_flange__traits.hpp"

namespace asystr2_interface
{

namespace action
{

inline void to_flow_style_yaml(
  const StepFlange_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const StepFlange_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const StepFlange_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::action::StepFlange_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::action::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::action::StepFlange_FeedbackMessage & msg)
{
  return asystr2_interface::action::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::action::StepFlange_FeedbackMessage>()
{
  return "asystr2_interface::action::StepFlange_FeedbackMessage";
}

template<>
inline const char * name<asystr2_interface::action::StepFlange_FeedbackMessage>()
{
  return "asystr2_interface/action/StepFlange_FeedbackMessage";
}

template<>
struct has_fixed_size<asystr2_interface::action::StepFlange_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<asystr2_interface::action::StepFlange_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<asystr2_interface::action::StepFlange_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<asystr2_interface::action::StepFlange_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<asystr2_interface::action::StepFlange_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
struct is_action<asystr2_interface::action::StepFlange>
  : std::true_type
{
};

template<>
struct is_action_goal<asystr2_interface::action::StepFlange_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<asystr2_interface::action::StepFlange_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<asystr2_interface::action::StepFlange_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__TRAITS_HPP_
