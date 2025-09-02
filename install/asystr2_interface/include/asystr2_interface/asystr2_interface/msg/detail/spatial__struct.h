// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/Spatial.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'flange_pose'
// Member 'tool_pose'
#include "asystr2_interface/msg/detail/pose__struct.h"

/// Struct defined in msg/Spatial in the package asystr2_interface.
typedef struct asystr2_interface__msg__Spatial
{
  asystr2_interface__msg__Pose flange_pose;
  asystr2_interface__msg__Pose tool_pose;
} asystr2_interface__msg__Spatial;

// Struct for a sequence of asystr2_interface__msg__Spatial.
typedef struct asystr2_interface__msg__Spatial__Sequence
{
  asystr2_interface__msg__Spatial * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__Spatial__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__STRUCT_H_
