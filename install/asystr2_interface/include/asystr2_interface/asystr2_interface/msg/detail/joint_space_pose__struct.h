// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/JointSpacePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'j1'
// Member 'j2'
// Member 'j3'
// Member 'j4'
// Member 'j5'
// Member 'j6'
#include "asystr2_interface/msg/detail/angle__struct.h"

/// Struct defined in msg/JointSpacePose in the package asystr2_interface.
typedef struct asystr2_interface__msg__JointSpacePose
{
  asystr2_interface__msg__Angle j1;
  asystr2_interface__msg__Angle j2;
  asystr2_interface__msg__Angle j3;
  asystr2_interface__msg__Angle j4;
  asystr2_interface__msg__Angle j5;
  asystr2_interface__msg__Angle j6;
} asystr2_interface__msg__JointSpacePose;

// Struct for a sequence of asystr2_interface__msg__JointSpacePose.
typedef struct asystr2_interface__msg__JointSpacePose__Sequence
{
  asystr2_interface__msg__JointSpacePose * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__JointSpacePose__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__STRUCT_H_
