// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:srv/SetRobotProperties.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__STRUCT_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'dh_parameters'
// Member 'mass_parameters'
// Member 'length_parameters'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/SetRobotProperties in the package asystr2_interface.
typedef struct asystr2_interface__srv__SetRobotProperties_Request
{
  /// Request message
  rosidl_runtime_c__double__Sequence dh_parameters;
  rosidl_runtime_c__double__Sequence mass_parameters;
  rosidl_runtime_c__double__Sequence length_parameters;
  /// Unit: m/s^2
  double gravity_parameter;
  double min_j1;
  double max_j1;
  double vel_limit_j1;
  double acc_limit_j1;
  double jerk_limit_j1;
  double min_j2;
  double max_j2;
  double vel_limit_j2;
  double acc_limit_j2;
  double jerk_limit_j2;
  double min_j3;
  double max_j3;
  double vel_limit_j3;
  double acc_limit_j3;
  double jerk_limit_j3;
  double min_j4;
  double max_j4;
  double vel_limit_j4;
  double acc_limit_j4;
  double jerk_limit_j4;
  double min_j5;
  double max_j5;
  double vel_limit_j5;
  double acc_limit_j5;
  double jerk_limit_j5;
  double min_j6;
  double max_j6;
  double vel_limit_j6;
  double acc_limit_j6;
  double jerk_limit_j6;
  double min_x;
  double max_x;
  double min_y;
  double max_y;
  double min_z;
  double max_z;
  double max_end_effector_vel;
  double max_end_effector_acc;
  double max_end_effector_jerk;
  double min_radius;
  double max_radius;
} asystr2_interface__srv__SetRobotProperties_Request;

// Struct for a sequence of asystr2_interface__srv__SetRobotProperties_Request.
typedef struct asystr2_interface__srv__SetRobotProperties_Request__Sequence
{
  asystr2_interface__srv__SetRobotProperties_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__SetRobotProperties_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/SetRobotProperties in the package asystr2_interface.
typedef struct asystr2_interface__srv__SetRobotProperties_Response
{
  uint8_t structure_needs_at_least_one_member;
} asystr2_interface__srv__SetRobotProperties_Response;

// Struct for a sequence of asystr2_interface__srv__SetRobotProperties_Response.
typedef struct asystr2_interface__srv__SetRobotProperties_Response__Sequence
{
  asystr2_interface__srv__SetRobotProperties_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__SetRobotProperties_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__STRUCT_H_
