// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/Temporal.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'temporal_state'
#include "rosidl_runtime_c/string.h"

// constants for array fields with an upper bound
// temporal_state
enum
{
  asystr2_interface__msg__Temporal__temporal_state__MAX_STRING_SIZE = 100
};

/// Struct defined in msg/Temporal in the package asystr2_interface.
typedef struct asystr2_interface__msg__Temporal
{
  rosidl_runtime_c__String temporal_state;
} asystr2_interface__msg__Temporal;

// Struct for a sequence of asystr2_interface__msg__Temporal.
typedef struct asystr2_interface__msg__Temporal__Sequence
{
  asystr2_interface__msg__Temporal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__Temporal__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__STRUCT_H_
