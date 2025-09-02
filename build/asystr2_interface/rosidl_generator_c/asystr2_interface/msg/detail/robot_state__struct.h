// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/RobotState.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'arm_spatial'
#include "asystr2_interface/msg/detail/spatial__struct.h"
// Member 'joint_1_temporal'
// Member 'joint_2_temporal'
// Member 'joint_3_temporal'
// Member 'joint_4_temporal'
// Member 'joint_5_temporal'
// Member 'joint_6_temporal'
// Member 'syscon_temporal'
// Member 'arm_temporal'
#include "asystr2_interface/msg/detail/temporal__struct.h"

/// Struct defined in msg/RobotState in the package asystr2_interface.
typedef struct asystr2_interface__msg__RobotState
{
  asystr2_interface__msg__Spatial arm_spatial;
  float guide_block_joint;
  asystr2_interface__msg__Temporal joint_1_temporal;
  asystr2_interface__msg__Temporal joint_2_temporal;
  asystr2_interface__msg__Temporal joint_3_temporal;
  asystr2_interface__msg__Temporal joint_4_temporal;
  asystr2_interface__msg__Temporal joint_5_temporal;
  asystr2_interface__msg__Temporal joint_6_temporal;
  asystr2_interface__msg__Temporal syscon_temporal;
  asystr2_interface__msg__Temporal arm_temporal;
} asystr2_interface__msg__RobotState;

// Struct for a sequence of asystr2_interface__msg__RobotState.
typedef struct asystr2_interface__msg__RobotState__Sequence
{
  asystr2_interface__msg__RobotState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__RobotState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__STRUCT_H_
