// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:srv/CapturePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__STRUCT_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'tag'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/CapturePose in the package asystr2_interface.
typedef struct asystr2_interface__srv__CapturePose_Request
{
  /// Request Message
  rosidl_runtime_c__String tag;
} asystr2_interface__srv__CapturePose_Request;

// Struct for a sequence of asystr2_interface__srv__CapturePose_Request.
typedef struct asystr2_interface__srv__CapturePose_Request__Sequence
{
  asystr2_interface__srv__CapturePose_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__CapturePose_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/CapturePose in the package asystr2_interface.
typedef struct asystr2_interface__srv__CapturePose_Response
{
  rosidl_runtime_c__String message;
  bool success;
} asystr2_interface__srv__CapturePose_Response;

// Struct for a sequence of asystr2_interface__srv__CapturePose_Response.
typedef struct asystr2_interface__srv__CapturePose_Response__Sequence
{
  asystr2_interface__srv__CapturePose_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__CapturePose_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__STRUCT_H_
