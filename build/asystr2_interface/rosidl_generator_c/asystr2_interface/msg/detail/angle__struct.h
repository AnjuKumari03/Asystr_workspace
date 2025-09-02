// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/Angle.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ANGLE__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ANGLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Angle in the package asystr2_interface.
typedef struct asystr2_interface__msg__Angle
{
  float angle;
} asystr2_interface__msg__Angle;

// Struct for a sequence of asystr2_interface__msg__Angle.
typedef struct asystr2_interface__msg__Angle__Sequence
{
  asystr2_interface__msg__Angle * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__Angle__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ANGLE__STRUCT_H_
