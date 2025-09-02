// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:srv/IsTINFDigitalInputTriggered.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__STRUCT_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'digital_input_pin'
// Member 'digital_input_pin_state'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/IsTINFDigitalInputTriggered in the package asystr2_interface.
typedef struct asystr2_interface__srv__IsTINFDigitalInputTriggered_Request
{
  rosidl_runtime_c__String digital_input_pin;
  rosidl_runtime_c__String digital_input_pin_state;
} asystr2_interface__srv__IsTINFDigitalInputTriggered_Request;

// Struct for a sequence of asystr2_interface__srv__IsTINFDigitalInputTriggered_Request.
typedef struct asystr2_interface__srv__IsTINFDigitalInputTriggered_Request__Sequence
{
  asystr2_interface__srv__IsTINFDigitalInputTriggered_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__IsTINFDigitalInputTriggered_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/IsTINFDigitalInputTriggered in the package asystr2_interface.
typedef struct asystr2_interface__srv__IsTINFDigitalInputTriggered_Response
{
  bool success;
} asystr2_interface__srv__IsTINFDigitalInputTriggered_Response;

// Struct for a sequence of asystr2_interface__srv__IsTINFDigitalInputTriggered_Response.
typedef struct asystr2_interface__srv__IsTINFDigitalInputTriggered_Response__Sequence
{
  asystr2_interface__srv__IsTINFDigitalInputTriggered_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__IsTINFDigitalInputTriggered_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__STRUCT_H_
