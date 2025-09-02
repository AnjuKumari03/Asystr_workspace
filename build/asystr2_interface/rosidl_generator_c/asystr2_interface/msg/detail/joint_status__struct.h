// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/JointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/JointStatus in the package asystr2_interface.
typedef struct asystr2_interface__msg__JointStatus
{
  bool critical_joint_angle_flag;
  bool over_current_flag;
  bool gate_driver_fault_flag;
  bool tracking_error_flag;
  bool steady_state_error_flag;
  bool over_temperature_flag;
  bool encoder_communication_error_flag;
  bool warning_joint_angle_flag;
  bool tracking_collision_error_flag;
  bool reference_angle_timeout_flag;
} asystr2_interface__msg__JointStatus;

// Struct for a sequence of asystr2_interface__msg__JointStatus.
typedef struct asystr2_interface__msg__JointStatus__Sequence
{
  asystr2_interface__msg__JointStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__JointStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__STRUCT_H_
