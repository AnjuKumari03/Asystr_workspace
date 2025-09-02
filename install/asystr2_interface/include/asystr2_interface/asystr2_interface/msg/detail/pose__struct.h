// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/Pose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__POSE__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__POSE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'uid'
// Member 'tag'
// Member 'label'
#include "rosidl_runtime_c/string.h"
// Member 'joint_space_pose'
#include "asystr2_interface/msg/detail/joint_space_pose__struct.h"
// Member 'task_space_pose'
#include "asystr2_interface/msg/detail/task_space_pose__struct.h"

/// Struct defined in msg/Pose in the package asystr2_interface.
typedef struct asystr2_interface__msg__Pose
{
  rosidl_runtime_c__String uid;
  rosidl_runtime_c__String tag;
  rosidl_runtime_c__String label;
  asystr2_interface__msg__JointSpacePose joint_space_pose;
  asystr2_interface__msg__TaskSpacePose task_space_pose;
} asystr2_interface__msg__Pose;

// Struct for a sequence of asystr2_interface__msg__Pose.
typedef struct asystr2_interface__msg__Pose__Sequence
{
  asystr2_interface__msg__Pose * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__Pose__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__POSE__STRUCT_H_
