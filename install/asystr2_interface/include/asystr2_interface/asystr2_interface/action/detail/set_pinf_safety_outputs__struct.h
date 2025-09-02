// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:action/SetPINFSafetyOutputs.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__SET_PINF_SAFETY_OUTPUTS__STRUCT_H_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__SET_PINF_SAFETY_OUTPUTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'pinf_safety_output'
#include "asystr2_interface/msg/detail/pinf_safety_output__struct.h"

/// Struct defined in action/SetPINFSafetyOutputs in the package asystr2_interface.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_Goal
{
  asystr2_interface__msg__PINFSafetyOutput pinf_safety_output;
} asystr2_interface__action__SetPINFSafetyOutputs_Goal;

// Struct for a sequence of asystr2_interface__action__SetPINFSafetyOutputs_Goal.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_Goal__Sequence
{
  asystr2_interface__action__SetPINFSafetyOutputs_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__SetPINFSafetyOutputs_Goal__Sequence;


// Constants defined in the message

/// Struct defined in action/SetPINFSafetyOutputs in the package asystr2_interface.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_Result
{
  bool success;
} asystr2_interface__action__SetPINFSafetyOutputs_Result;

// Struct for a sequence of asystr2_interface__action__SetPINFSafetyOutputs_Result.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_Result__Sequence
{
  asystr2_interface__action__SetPINFSafetyOutputs_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__SetPINFSafetyOutputs_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/SetPINFSafetyOutputs in the package asystr2_interface.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_Feedback
{
  bool feedback;
} asystr2_interface__action__SetPINFSafetyOutputs_Feedback;

// Struct for a sequence of asystr2_interface__action__SetPINFSafetyOutputs_Feedback.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_Feedback__Sequence
{
  asystr2_interface__action__SetPINFSafetyOutputs_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__SetPINFSafetyOutputs_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "asystr2_interface/action/detail/set_pinf_safety_outputs__struct.h"

/// Struct defined in action/SetPINFSafetyOutputs in the package asystr2_interface.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  asystr2_interface__action__SetPINFSafetyOutputs_Goal goal;
} asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Request;

// Struct for a sequence of asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Request.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Request__Sequence
{
  asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/SetPINFSafetyOutputs in the package asystr2_interface.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Response;

// Struct for a sequence of asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Response.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Response__Sequence
{
  asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__SetPINFSafetyOutputs_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/SetPINFSafetyOutputs in the package asystr2_interface.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Request;

// Struct for a sequence of asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Request.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Request__Sequence
{
  asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "asystr2_interface/action/detail/set_pinf_safety_outputs__struct.h"

/// Struct defined in action/SetPINFSafetyOutputs in the package asystr2_interface.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Response
{
  int8_t status;
  asystr2_interface__action__SetPINFSafetyOutputs_Result result;
} asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Response;

// Struct for a sequence of asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Response.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Response__Sequence
{
  asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__SetPINFSafetyOutputs_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "asystr2_interface/action/detail/set_pinf_safety_outputs__struct.h"

/// Struct defined in action/SetPINFSafetyOutputs in the package asystr2_interface.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  asystr2_interface__action__SetPINFSafetyOutputs_Feedback feedback;
} asystr2_interface__action__SetPINFSafetyOutputs_FeedbackMessage;

// Struct for a sequence of asystr2_interface__action__SetPINFSafetyOutputs_FeedbackMessage.
typedef struct asystr2_interface__action__SetPINFSafetyOutputs_FeedbackMessage__Sequence
{
  asystr2_interface__action__SetPINFSafetyOutputs_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__SetPINFSafetyOutputs_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__SET_PINF_SAFETY_OUTPUTS__STRUCT_H_
