// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:srv/ResetErrorFlags.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__RESET_ERROR_FLAGS__STRUCT_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__RESET_ERROR_FLAGS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/ResetErrorFlags in the package asystr2_interface.
typedef struct asystr2_interface__srv__ResetErrorFlags_Request
{
  uint8_t structure_needs_at_least_one_member;
} asystr2_interface__srv__ResetErrorFlags_Request;

// Struct for a sequence of asystr2_interface__srv__ResetErrorFlags_Request.
typedef struct asystr2_interface__srv__ResetErrorFlags_Request__Sequence
{
  asystr2_interface__srv__ResetErrorFlags_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__ResetErrorFlags_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/ResetErrorFlags in the package asystr2_interface.
typedef struct asystr2_interface__srv__ResetErrorFlags_Response
{
  bool success;
} asystr2_interface__srv__ResetErrorFlags_Response;

// Struct for a sequence of asystr2_interface__srv__ResetErrorFlags_Response.
typedef struct asystr2_interface__srv__ResetErrorFlags_Response__Sequence
{
  asystr2_interface__srv__ResetErrorFlags_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__ResetErrorFlags_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__RESET_ERROR_FLAGS__STRUCT_H_
