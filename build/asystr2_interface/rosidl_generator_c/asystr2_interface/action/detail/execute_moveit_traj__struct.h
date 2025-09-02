// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:action/ExecuteMoveitTraj.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__EXECUTE_MOVEIT_TRAJ__STRUCT_H_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__EXECUTE_MOVEIT_TRAJ__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'traj_name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/ExecuteMoveitTraj in the package asystr2_interface.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_Goal
{
  rosidl_runtime_c__String traj_name;
} asystr2_interface__action__ExecuteMoveitTraj_Goal;

// Struct for a sequence of asystr2_interface__action__ExecuteMoveitTraj_Goal.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence
{
  asystr2_interface__action__ExecuteMoveitTraj_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'status'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/ExecuteMoveitTraj in the package asystr2_interface.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_Result
{
  rosidl_runtime_c__String status;
} asystr2_interface__action__ExecuteMoveitTraj_Result;

// Struct for a sequence of asystr2_interface__action__ExecuteMoveitTraj_Result.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence
{
  asystr2_interface__action__ExecuteMoveitTraj_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence;


// Constants defined in the message

/// Struct defined in action/ExecuteMoveitTraj in the package asystr2_interface.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_Feedback
{
  double current_position;
} asystr2_interface__action__ExecuteMoveitTraj_Feedback;

// Struct for a sequence of asystr2_interface__action__ExecuteMoveitTraj_Feedback.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence
{
  asystr2_interface__action__ExecuteMoveitTraj_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "asystr2_interface/action/detail/execute_moveit_traj__struct.h"

/// Struct defined in action/ExecuteMoveitTraj in the package asystr2_interface.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  asystr2_interface__action__ExecuteMoveitTraj_Goal goal;
} asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request;

// Struct for a sequence of asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence
{
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/ExecuteMoveitTraj in the package asystr2_interface.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response;

// Struct for a sequence of asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence
{
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/ExecuteMoveitTraj in the package asystr2_interface.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request;

// Struct for a sequence of asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence
{
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "asystr2_interface/action/detail/execute_moveit_traj__struct.h"

/// Struct defined in action/ExecuteMoveitTraj in the package asystr2_interface.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response
{
  int8_t status;
  asystr2_interface__action__ExecuteMoveitTraj_Result result;
} asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response;

// Struct for a sequence of asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence
{
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "asystr2_interface/action/detail/execute_moveit_traj__struct.h"

/// Struct defined in action/ExecuteMoveitTraj in the package asystr2_interface.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  asystr2_interface__action__ExecuteMoveitTraj_Feedback feedback;
} asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage;

// Struct for a sequence of asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage.
typedef struct asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence
{
  asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__EXECUTE_MOVEIT_TRAJ__STRUCT_H_
