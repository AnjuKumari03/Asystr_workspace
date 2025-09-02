// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/Label.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'type'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Label in the package asystr2_interface.
typedef struct asystr2_interface__msg__Label
{
  rosidl_runtime_c__String type;
  int32_t number;
} asystr2_interface__msg__Label;

// Struct for a sequence of asystr2_interface__msg__Label.
typedef struct asystr2_interface__msg__Label__Sequence
{
  asystr2_interface__msg__Label * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__Label__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__STRUCT_H_
