// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/TaskSpacePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'euler_angle_pose'
#include "asystr2_interface/msg/detail/euler_angle_pose__struct.h"
// Member 'quaternion_pose'
#include "asystr2_interface/msg/detail/quaternion_pose__struct.h"

/// Struct defined in msg/TaskSpacePose in the package asystr2_interface.
typedef struct asystr2_interface__msg__TaskSpacePose
{
  float x;
  float y;
  float z;
  asystr2_interface__msg__EulerAnglePose euler_angle_pose;
  asystr2_interface__msg__QuaternionPose quaternion_pose;
} asystr2_interface__msg__TaskSpacePose;

// Struct for a sequence of asystr2_interface__msg__TaskSpacePose.
typedef struct asystr2_interface__msg__TaskSpacePose__Sequence
{
  asystr2_interface__msg__TaskSpacePose * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__TaskSpacePose__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__STRUCT_H_
