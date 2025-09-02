// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:srv/PlanFlangeMotion.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_FLANGE_MOTION__STRUCT_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_FLANGE_MOTION__STRUCT_H_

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
// Member 'planner_type'
// Member 'traj_type'
// Member 'file_name'
#include "rosidl_runtime_c/string.h"
// Member 'pose'
#include "asystr2_interface/msg/detail/task_space_pose__struct.h"

/// Struct defined in srv/PlanFlangeMotion in the package asystr2_interface.
typedef struct asystr2_interface__srv__PlanFlangeMotion_Request
{
  /// Request message
  rosidl_runtime_c__String motion_type;
  rosidl_runtime_c__String planner_type;
  rosidl_runtime_c__String traj_type;
  asystr2_interface__msg__TaskSpacePose pose;
  rosidl_runtime_c__String file_name;
} asystr2_interface__srv__PlanFlangeMotion_Request;

// Struct for a sequence of asystr2_interface__srv__PlanFlangeMotion_Request.
typedef struct asystr2_interface__srv__PlanFlangeMotion_Request__Sequence
{
  asystr2_interface__srv__PlanFlangeMotion_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__PlanFlangeMotion_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/PlanFlangeMotion in the package asystr2_interface.
typedef struct asystr2_interface__srv__PlanFlangeMotion_Response
{
  bool success;
} asystr2_interface__srv__PlanFlangeMotion_Response;

// Struct for a sequence of asystr2_interface__srv__PlanFlangeMotion_Response.
typedef struct asystr2_interface__srv__PlanFlangeMotion_Response__Sequence
{
  asystr2_interface__srv__PlanFlangeMotion_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__PlanFlangeMotion_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_FLANGE_MOTION__STRUCT_H_
