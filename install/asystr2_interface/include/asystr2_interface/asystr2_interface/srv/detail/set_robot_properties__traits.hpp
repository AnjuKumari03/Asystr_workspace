// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:srv/SetRobotProperties.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__TRAITS_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/srv/detail/set_robot_properties__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetRobotProperties_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: dh_parameters
  {
    if (msg.dh_parameters.size() == 0) {
      out << "dh_parameters: []";
    } else {
      out << "dh_parameters: [";
      size_t pending_items = msg.dh_parameters.size();
      for (auto item : msg.dh_parameters) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: mass_parameters
  {
    if (msg.mass_parameters.size() == 0) {
      out << "mass_parameters: []";
    } else {
      out << "mass_parameters: [";
      size_t pending_items = msg.mass_parameters.size();
      for (auto item : msg.mass_parameters) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: length_parameters
  {
    if (msg.length_parameters.size() == 0) {
      out << "length_parameters: []";
    } else {
      out << "length_parameters: [";
      size_t pending_items = msg.length_parameters.size();
      for (auto item : msg.length_parameters) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: gravity_parameter
  {
    out << "gravity_parameter: ";
    rosidl_generator_traits::value_to_yaml(msg.gravity_parameter, out);
    out << ", ";
  }

  // member: min_j1
  {
    out << "min_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j1, out);
    out << ", ";
  }

  // member: max_j1
  {
    out << "max_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j1, out);
    out << ", ";
  }

  // member: vel_limit_j1
  {
    out << "vel_limit_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j1, out);
    out << ", ";
  }

  // member: acc_limit_j1
  {
    out << "acc_limit_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j1, out);
    out << ", ";
  }

  // member: jerk_limit_j1
  {
    out << "jerk_limit_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j1, out);
    out << ", ";
  }

  // member: min_j2
  {
    out << "min_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j2, out);
    out << ", ";
  }

  // member: max_j2
  {
    out << "max_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j2, out);
    out << ", ";
  }

  // member: vel_limit_j2
  {
    out << "vel_limit_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j2, out);
    out << ", ";
  }

  // member: acc_limit_j2
  {
    out << "acc_limit_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j2, out);
    out << ", ";
  }

  // member: jerk_limit_j2
  {
    out << "jerk_limit_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j2, out);
    out << ", ";
  }

  // member: min_j3
  {
    out << "min_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j3, out);
    out << ", ";
  }

  // member: max_j3
  {
    out << "max_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j3, out);
    out << ", ";
  }

  // member: vel_limit_j3
  {
    out << "vel_limit_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j3, out);
    out << ", ";
  }

  // member: acc_limit_j3
  {
    out << "acc_limit_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j3, out);
    out << ", ";
  }

  // member: jerk_limit_j3
  {
    out << "jerk_limit_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j3, out);
    out << ", ";
  }

  // member: min_j4
  {
    out << "min_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j4, out);
    out << ", ";
  }

  // member: max_j4
  {
    out << "max_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j4, out);
    out << ", ";
  }

  // member: vel_limit_j4
  {
    out << "vel_limit_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j4, out);
    out << ", ";
  }

  // member: acc_limit_j4
  {
    out << "acc_limit_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j4, out);
    out << ", ";
  }

  // member: jerk_limit_j4
  {
    out << "jerk_limit_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j4, out);
    out << ", ";
  }

  // member: min_j5
  {
    out << "min_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j5, out);
    out << ", ";
  }

  // member: max_j5
  {
    out << "max_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j5, out);
    out << ", ";
  }

  // member: vel_limit_j5
  {
    out << "vel_limit_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j5, out);
    out << ", ";
  }

  // member: acc_limit_j5
  {
    out << "acc_limit_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j5, out);
    out << ", ";
  }

  // member: jerk_limit_j5
  {
    out << "jerk_limit_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j5, out);
    out << ", ";
  }

  // member: min_j6
  {
    out << "min_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j6, out);
    out << ", ";
  }

  // member: max_j6
  {
    out << "max_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j6, out);
    out << ", ";
  }

  // member: vel_limit_j6
  {
    out << "vel_limit_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j6, out);
    out << ", ";
  }

  // member: acc_limit_j6
  {
    out << "acc_limit_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j6, out);
    out << ", ";
  }

  // member: jerk_limit_j6
  {
    out << "jerk_limit_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j6, out);
    out << ", ";
  }

  // member: min_x
  {
    out << "min_x: ";
    rosidl_generator_traits::value_to_yaml(msg.min_x, out);
    out << ", ";
  }

  // member: max_x
  {
    out << "max_x: ";
    rosidl_generator_traits::value_to_yaml(msg.max_x, out);
    out << ", ";
  }

  // member: min_y
  {
    out << "min_y: ";
    rosidl_generator_traits::value_to_yaml(msg.min_y, out);
    out << ", ";
  }

  // member: max_y
  {
    out << "max_y: ";
    rosidl_generator_traits::value_to_yaml(msg.max_y, out);
    out << ", ";
  }

  // member: min_z
  {
    out << "min_z: ";
    rosidl_generator_traits::value_to_yaml(msg.min_z, out);
    out << ", ";
  }

  // member: max_z
  {
    out << "max_z: ";
    rosidl_generator_traits::value_to_yaml(msg.max_z, out);
    out << ", ";
  }

  // member: max_end_effector_vel
  {
    out << "max_end_effector_vel: ";
    rosidl_generator_traits::value_to_yaml(msg.max_end_effector_vel, out);
    out << ", ";
  }

  // member: max_end_effector_acc
  {
    out << "max_end_effector_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.max_end_effector_acc, out);
    out << ", ";
  }

  // member: max_end_effector_jerk
  {
    out << "max_end_effector_jerk: ";
    rosidl_generator_traits::value_to_yaml(msg.max_end_effector_jerk, out);
    out << ", ";
  }

  // member: min_radius
  {
    out << "min_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.min_radius, out);
    out << ", ";
  }

  // member: max_radius
  {
    out << "max_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.max_radius, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetRobotProperties_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: dh_parameters
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.dh_parameters.size() == 0) {
      out << "dh_parameters: []\n";
    } else {
      out << "dh_parameters:\n";
      for (auto item : msg.dh_parameters) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: mass_parameters
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.mass_parameters.size() == 0) {
      out << "mass_parameters: []\n";
    } else {
      out << "mass_parameters:\n";
      for (auto item : msg.mass_parameters) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: length_parameters
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.length_parameters.size() == 0) {
      out << "length_parameters: []\n";
    } else {
      out << "length_parameters:\n";
      for (auto item : msg.length_parameters) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: gravity_parameter
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gravity_parameter: ";
    rosidl_generator_traits::value_to_yaml(msg.gravity_parameter, out);
    out << "\n";
  }

  // member: min_j1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j1, out);
    out << "\n";
  }

  // member: max_j1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j1, out);
    out << "\n";
  }

  // member: vel_limit_j1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_limit_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j1, out);
    out << "\n";
  }

  // member: acc_limit_j1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acc_limit_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j1, out);
    out << "\n";
  }

  // member: jerk_limit_j1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "jerk_limit_j1: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j1, out);
    out << "\n";
  }

  // member: min_j2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j2, out);
    out << "\n";
  }

  // member: max_j2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j2, out);
    out << "\n";
  }

  // member: vel_limit_j2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_limit_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j2, out);
    out << "\n";
  }

  // member: acc_limit_j2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acc_limit_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j2, out);
    out << "\n";
  }

  // member: jerk_limit_j2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "jerk_limit_j2: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j2, out);
    out << "\n";
  }

  // member: min_j3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j3, out);
    out << "\n";
  }

  // member: max_j3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j3, out);
    out << "\n";
  }

  // member: vel_limit_j3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_limit_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j3, out);
    out << "\n";
  }

  // member: acc_limit_j3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acc_limit_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j3, out);
    out << "\n";
  }

  // member: jerk_limit_j3
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "jerk_limit_j3: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j3, out);
    out << "\n";
  }

  // member: min_j4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j4, out);
    out << "\n";
  }

  // member: max_j4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j4, out);
    out << "\n";
  }

  // member: vel_limit_j4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_limit_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j4, out);
    out << "\n";
  }

  // member: acc_limit_j4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acc_limit_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j4, out);
    out << "\n";
  }

  // member: jerk_limit_j4
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "jerk_limit_j4: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j4, out);
    out << "\n";
  }

  // member: min_j5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j5, out);
    out << "\n";
  }

  // member: max_j5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j5, out);
    out << "\n";
  }

  // member: vel_limit_j5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_limit_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j5, out);
    out << "\n";
  }

  // member: acc_limit_j5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acc_limit_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j5, out);
    out << "\n";
  }

  // member: jerk_limit_j5
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "jerk_limit_j5: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j5, out);
    out << "\n";
  }

  // member: min_j6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.min_j6, out);
    out << "\n";
  }

  // member: max_j6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.max_j6, out);
    out << "\n";
  }

  // member: vel_limit_j6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vel_limit_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.vel_limit_j6, out);
    out << "\n";
  }

  // member: acc_limit_j6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "acc_limit_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.acc_limit_j6, out);
    out << "\n";
  }

  // member: jerk_limit_j6
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "jerk_limit_j6: ";
    rosidl_generator_traits::value_to_yaml(msg.jerk_limit_j6, out);
    out << "\n";
  }

  // member: min_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_x: ";
    rosidl_generator_traits::value_to_yaml(msg.min_x, out);
    out << "\n";
  }

  // member: max_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_x: ";
    rosidl_generator_traits::value_to_yaml(msg.max_x, out);
    out << "\n";
  }

  // member: min_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_y: ";
    rosidl_generator_traits::value_to_yaml(msg.min_y, out);
    out << "\n";
  }

  // member: max_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_y: ";
    rosidl_generator_traits::value_to_yaml(msg.max_y, out);
    out << "\n";
  }

  // member: min_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_z: ";
    rosidl_generator_traits::value_to_yaml(msg.min_z, out);
    out << "\n";
  }

  // member: max_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_z: ";
    rosidl_generator_traits::value_to_yaml(msg.max_z, out);
    out << "\n";
  }

  // member: max_end_effector_vel
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_end_effector_vel: ";
    rosidl_generator_traits::value_to_yaml(msg.max_end_effector_vel, out);
    out << "\n";
  }

  // member: max_end_effector_acc
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_end_effector_acc: ";
    rosidl_generator_traits::value_to_yaml(msg.max_end_effector_acc, out);
    out << "\n";
  }

  // member: max_end_effector_jerk
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_end_effector_jerk: ";
    rosidl_generator_traits::value_to_yaml(msg.max_end_effector_jerk, out);
    out << "\n";
  }

  // member: min_radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "min_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.min_radius, out);
    out << "\n";
  }

  // member: max_radius
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "max_radius: ";
    rosidl_generator_traits::value_to_yaml(msg.max_radius, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetRobotProperties_Request & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::SetRobotProperties_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::SetRobotProperties_Request & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::SetRobotProperties_Request>()
{
  return "asystr2_interface::srv::SetRobotProperties_Request";
}

template<>
inline const char * name<asystr2_interface::srv::SetRobotProperties_Request>()
{
  return "asystr2_interface/srv/SetRobotProperties_Request";
}

template<>
struct has_fixed_size<asystr2_interface::srv::SetRobotProperties_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<asystr2_interface::srv::SetRobotProperties_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<asystr2_interface::srv::SetRobotProperties_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace asystr2_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetRobotProperties_Response & msg,
  std::ostream & out)
{
  (void)msg;
  out << "null";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetRobotProperties_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  (void)msg;
  (void)indentation;
  out << "null\n";
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetRobotProperties_Response & msg, bool use_flow_style = false)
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
  const asystr2_interface::srv::SetRobotProperties_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::srv::SetRobotProperties_Response & msg)
{
  return asystr2_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::srv::SetRobotProperties_Response>()
{
  return "asystr2_interface::srv::SetRobotProperties_Response";
}

template<>
inline const char * name<asystr2_interface::srv::SetRobotProperties_Response>()
{
  return "asystr2_interface/srv/SetRobotProperties_Response";
}

template<>
struct has_fixed_size<asystr2_interface::srv::SetRobotProperties_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::srv::SetRobotProperties_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::srv::SetRobotProperties_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<asystr2_interface::srv::SetRobotProperties>()
{
  return "asystr2_interface::srv::SetRobotProperties";
}

template<>
inline const char * name<asystr2_interface::srv::SetRobotProperties>()
{
  return "asystr2_interface/srv/SetRobotProperties";
}

template<>
struct has_fixed_size<asystr2_interface::srv::SetRobotProperties>
  : std::integral_constant<
    bool,
    has_fixed_size<asystr2_interface::srv::SetRobotProperties_Request>::value &&
    has_fixed_size<asystr2_interface::srv::SetRobotProperties_Response>::value
  >
{
};

template<>
struct has_bounded_size<asystr2_interface::srv::SetRobotProperties>
  : std::integral_constant<
    bool,
    has_bounded_size<asystr2_interface::srv::SetRobotProperties_Request>::value &&
    has_bounded_size<asystr2_interface::srv::SetRobotProperties_Response>::value
  >
{
};

template<>
struct is_service<asystr2_interface::srv::SetRobotProperties>
  : std::true_type
{
};

template<>
struct is_service_request<asystr2_interface::srv::SetRobotProperties_Request>
  : std::true_type
{
};

template<>
struct is_service_response<asystr2_interface::srv::SetRobotProperties_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__TRAITS_HPP_
