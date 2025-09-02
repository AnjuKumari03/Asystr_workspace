// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:action/MoveFlange.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_FLANGE__STRUCT_H_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_FLANGE__STRUCT_H_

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
// Member 'traj_type'
#include "rosidl_runtime_c/string.h"
// Member 'pose'
#include "asystr2_interface/msg/detail/task_space_pose__struct.h"

/// Struct defined in action/MoveFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__MoveFlange_Goal
{
  rosidl_runtime_c__String motion_type;
  rosidl_runtime_c__String traj_type;
  asystr2_interface__msg__TaskSpacePose pose;
  double rate;
} asystr2_interface__action__MoveFlange_Goal;

// Struct for a sequence of asystr2_interface__action__MoveFlange_Goal.
typedef struct asystr2_interface__action__MoveFlange_Goal__Sequence
{
  asystr2_interface__action__MoveFlange_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__MoveFlange_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'final_pose'
// already included above
// #include "asystr2_interface/msg/detail/task_space_pose__struct.h"

/// Struct defined in action/MoveFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__MoveFlange_Result
{
  bool success;
  asystr2_interface__msg__TaskSpacePose final_pose;
} asystr2_interface__action__MoveFlange_Result;

// Struct for a sequence of asystr2_interface__action__MoveFlange_Result.
typedef struct asystr2_interface__action__MoveFlange_Result__Sequence
{
  asystr2_interface__action__MoveFlange_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__MoveFlange_Result__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'motion_type'
// already included above
// #include "rosidl_runtime_c/string.h"
// Member 'pose'
// already included above
// #include "asystr2_interface/msg/detail/task_space_pose__struct.h"

/// Struct defined in action/MoveFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__MoveFlange_Feedback
{
  rosidl_runtime_c__String motion_type;
  asystr2_interface__msg__TaskSpacePose pose;
  double rate;
} asystr2_interface__action__MoveFlange_Feedback;

// Struct for a sequence of asystr2_interface__action__MoveFlange_Feedback.
typedef struct asystr2_interface__action__MoveFlange_Feedback__Sequence
{
  asystr2_interface__action__MoveFlange_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__MoveFlange_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "asystr2_interface/action/detail/move_flange__struct.h"

/// Struct defined in action/MoveFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__MoveFlange_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  asystr2_interface__action__MoveFlange_Goal goal;
} asystr2_interface__action__MoveFlange_SendGoal_Request;

// Struct for a sequence of asystr2_interface__action__MoveFlange_SendGoal_Request.
typedef struct asystr2_interface__action__MoveFlange_SendGoal_Request__Sequence
{
  asystr2_interface__action__MoveFlange_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__MoveFlange_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/MoveFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__MoveFlange_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} asystr2_interface__action__MoveFlange_SendGoal_Response;

// Struct for a sequence of asystr2_interface__action__MoveFlange_SendGoal_Response.
typedef struct asystr2_interface__action__MoveFlange_SendGoal_Response__Sequence
{
  asystr2_interface__action__MoveFlange_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__MoveFlange_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/MoveFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__MoveFlange_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} asystr2_interface__action__MoveFlange_GetResult_Request;

// Struct for a sequence of asystr2_interface__action__MoveFlange_GetResult_Request.
typedef struct asystr2_interface__action__MoveFlange_GetResult_Request__Sequence
{
  asystr2_interface__action__MoveFlange_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__MoveFlange_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "asystr2_interface/action/detail/move_flange__struct.h"

/// Struct defined in action/MoveFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__MoveFlange_GetResult_Response
{
  int8_t status;
  asystr2_interface__action__MoveFlange_Result result;
} asystr2_interface__action__MoveFlange_GetResult_Response;

// Struct for a sequence of asystr2_interface__action__MoveFlange_GetResult_Response.
typedef struct asystr2_interface__action__MoveFlange_GetResult_Response__Sequence
{
  asystr2_interface__action__MoveFlange_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__MoveFlange_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "asystr2_interface/action/detail/move_flange__struct.h"

/// Struct defined in action/MoveFlange in the package asystr2_interface.
typedef struct asystr2_interface__action__MoveFlange_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  asystr2_interface__action__MoveFlange_Feedback feedback;
} asystr2_interface__action__MoveFlange_FeedbackMessage;

// Struct for a sequence of asystr2_interface__action__MoveFlange_FeedbackMessage.
typedef struct asystr2_interface__action__MoveFlange_FeedbackMessage__Sequence
{
  asystr2_interface__action__MoveFlange_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__MoveFlange_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_FLANGE__STRUCT_H_
