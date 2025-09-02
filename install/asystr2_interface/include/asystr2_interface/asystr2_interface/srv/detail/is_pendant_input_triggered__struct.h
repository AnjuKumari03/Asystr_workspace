// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:srv/IsPendantInputTriggered.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__IS_PENDANT_INPUT_TRIGGERED__STRUCT_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__IS_PENDANT_INPUT_TRIGGERED__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'pendant_button_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/IsPendantInputTriggered in the package asystr2_interface.
typedef struct asystr2_interface__srv__IsPendantInputTriggered_Request
{
  rosidl_runtime_c__String pendant_button_name;
} asystr2_interface__srv__IsPendantInputTriggered_Request;

// Struct for a sequence of asystr2_interface__srv__IsPendantInputTriggered_Request.
typedef struct asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence
{
  asystr2_interface__srv__IsPendantInputTriggered_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/IsPendantInputTriggered in the package asystr2_interface.
typedef struct asystr2_interface__srv__IsPendantInputTriggered_Response
{
  bool success;
} asystr2_interface__srv__IsPendantInputTriggered_Response;

// Struct for a sequence of asystr2_interface__srv__IsPendantInputTriggered_Response.
typedef struct asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence
{
  asystr2_interface__srv__IsPendantInputTriggered_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__IS_PENDANT_INPUT_TRIGGERED__STRUCT_H_
