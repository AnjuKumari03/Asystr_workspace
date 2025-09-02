// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:srv/GetTransform.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__STRUCT_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'source_frame'
// Member 'target_frame'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/GetTransform in the package asystr2_interface.
typedef struct asystr2_interface__srv__GetTransform_Request
{
  rosidl_runtime_c__String source_frame;
  rosidl_runtime_c__String target_frame;
} asystr2_interface__srv__GetTransform_Request;

// Struct for a sequence of asystr2_interface__srv__GetTransform_Request.
typedef struct asystr2_interface__srv__GetTransform_Request__Sequence
{
  asystr2_interface__srv__GetTransform_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__GetTransform_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'transform'
#include "geometry_msgs/msg/detail/transform_stamped__struct.h"
// Member 'message'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/GetTransform in the package asystr2_interface.
typedef struct asystr2_interface__srv__GetTransform_Response
{
  geometry_msgs__msg__TransformStamped transform;
  bool success;
  rosidl_runtime_c__String message;
} asystr2_interface__srv__GetTransform_Response;

// Struct for a sequence of asystr2_interface__srv__GetTransform_Response.
typedef struct asystr2_interface__srv__GetTransform_Response__Sequence
{
  asystr2_interface__srv__GetTransform_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__GetTransform_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__STRUCT_H_
