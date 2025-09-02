// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/PINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/PINFDigitalInputOutput in the package asystr2_interface.
typedef struct asystr2_interface__msg__PINFDigitalInputOutput
{
  bool digital_input_output_1;
  bool digital_input_output_2;
  bool digital_input_output_3;
  bool digital_input_output_4;
  bool digital_input_output_5;
  bool digital_input_output_6;
  bool digital_input_output_7;
  bool digital_input_output_8;
  bool digital_input_output_9;
  bool digital_input_output_10;
} asystr2_interface__msg__PINFDigitalInputOutput;

// Struct for a sequence of asystr2_interface__msg__PINFDigitalInputOutput.
typedef struct asystr2_interface__msg__PINFDigitalInputOutput__Sequence
{
  asystr2_interface__msg__PINFDigitalInputOutput * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__PINFDigitalInputOutput__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__STRUCT_H_
