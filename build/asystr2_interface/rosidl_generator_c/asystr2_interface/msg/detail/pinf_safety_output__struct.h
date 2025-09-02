// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/PINFSafetyOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/PINFSafetyOutput in the package asystr2_interface.
typedef struct asystr2_interface__msg__PINFSafetyOutput
{
  bool safety_output_1;
  bool safety_output_2;
} asystr2_interface__msg__PINFSafetyOutput;

// Struct for a sequence of asystr2_interface__msg__PINFSafetyOutput.
typedef struct asystr2_interface__msg__PINFSafetyOutput__Sequence
{
  asystr2_interface__msg__PINFSafetyOutput * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__PINFSafetyOutput__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__STRUCT_H_
