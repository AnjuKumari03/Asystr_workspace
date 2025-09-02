// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:action/StepFlange.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__STRUCT_H_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'motion_type'
// Member 'delx'
// Member 'dely'
// Member 'delz'
// Member 'delroll'
// Member 'delpitch'
// Member 'delyaw'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/StepFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__StepFlange_Goal
{
  /// Define the goal message
  /// motiontype: {MoveJoint, MoveTo}
  rosidl_runtime_c__String motion_type;
  /// delx (in mm): [2,10] U [-10, -2]
  rosidl_runtime_c__String delx;
  /// dely (in mm): [2,10] U [-10, -2]
  rosidl_runtime_c__String dely;
  /// delz (in mm): [2,10] U [-10, -2]
  rosidl_runtime_c__String delz;
  /// roll (in degrees): [1,5] U [-5, -1]
  rosidl_runtime_c__String delroll;
  /// pitch (in degrees): [1,5] U [-5, -1]
  rosidl_runtime_c__String delpitch;
  /// yaw (in degrees): [1,5] U [-5, -1]
  rosidl_runtime_c__String delyaw;
} asystr2_interface__action__StepFlange_Goal;

// Struct for a sequence of asystr2_interface__action__StepFlange_Goal.
typedef struct asystr2_interface__action__StepFlange_Goal__Sequence
{
  asystr2_interface__action__StepFlange_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__StepFlange_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'status'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/StepFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__StepFlange_Result
{
  rosidl_runtime_c__String status;
} asystr2_interface__action__StepFlange_Result;

// Struct for a sequence of asystr2_interface__action__StepFlange_Result.
typedef struct asystr2_interface__action__StepFlange_Result__Sequence
{
  asystr2_interface__action__StepFlange_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__StepFlange_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/StepFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__StepFlange_Feedback
{
  double current_position;
} asystr2_interface__action__StepFlange_Feedback;

// Struct for a sequence of asystr2_interface__action__StepFlange_Feedback.
typedef struct asystr2_interface__action__StepFlange_Feedback__Sequence
{
  asystr2_interface__action__StepFlange_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__StepFlange_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "asystr2_interface/action/detail/step_flange__struct.h"

/// Struct defined in action/StepFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__StepFlange_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  asystr2_interface__action__StepFlange_Goal goal;
} asystr2_interface__action__StepFlange_SendGoal_Request;

// Struct for a sequence of asystr2_interface__action__StepFlange_SendGoal_Request.
typedef struct asystr2_interface__action__StepFlange_SendGoal_Request__Sequence
{
  asystr2_interface__action__StepFlange_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__StepFlange_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/StepFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__StepFlange_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} asystr2_interface__action__StepFlange_SendGoal_Response;

// Struct for a sequence of asystr2_interface__action__StepFlange_SendGoal_Response.
typedef struct asystr2_interface__action__StepFlange_SendGoal_Response__Sequence
{
  asystr2_interface__action__StepFlange_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__StepFlange_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/StepFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__StepFlange_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} asystr2_interface__action__StepFlange_GetResult_Request;

// Struct for a sequence of asystr2_interface__action__StepFlange_GetResult_Request.
typedef struct asystr2_interface__action__StepFlange_GetResult_Request__Sequence
{
  asystr2_interface__action__StepFlange_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__StepFlange_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "asystr2_interface/action/detail/step_flange__struct.h"

/// Struct defined in action/StepFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__StepFlange_GetResult_Response
{
  int8_t status;
  asystr2_interface__action__StepFlange_Result result;
} asystr2_interface__action__StepFlange_GetResult_Response;

// Struct for a sequence of asystr2_interface__action__StepFlange_GetResult_Response.
typedef struct asystr2_interface__action__StepFlange_GetResult_Response__Sequence
{
  asystr2_interface__action__StepFlange_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__StepFlange_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "asystr2_interface/action/detail/step_flange__struct.h"

/// Struct defined in action/StepFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__StepFlange_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  asystr2_interface__action__StepFlange_Feedback feedback;
} asystr2_interface__action__StepFlange_FeedbackMessage;

// Struct for a sequence of asystr2_interface__action__StepFlange_FeedbackMessage.
typedef struct asystr2_interface__action__StepFlange_FeedbackMessage__Sequence
{
  asystr2_interface__action__StepFlange_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__StepFlange_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__STRUCT_H_
