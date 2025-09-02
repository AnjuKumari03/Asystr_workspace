// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/EulerAnglePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EULER_ANGLE_POSE__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EULER_ANGLE_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/EulerAnglePose in the package asystr2_interface.
typedef struct asystr2_interface__msg__EulerAnglePose
{
  float roll;
  float pitch;
  float yaw;
} asystr2_interface__msg__EulerAnglePose;

// Struct for a sequence of asystr2_interface__msg__EulerAnglePose.
typedef struct asystr2_interface__msg__EulerAnglePose__Sequence
{
  asystr2_interface__msg__EulerAnglePose * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__EulerAnglePose__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EULER_ANGLE_POSE__STRUCT_H_
