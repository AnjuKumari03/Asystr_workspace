// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/RobotStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'joint_1_status'
// Member 'joint_2_status'
// Member 'joint_3_status'
// Member 'joint_4_status'
// Member 'joint_5_status'
// Member 'joint_6_status'
#include "asystr2_interface/msg/detail/joint_status__struct.h"
// Member 'extended_joint_1_status'
// Member 'extended_joint_2_status'
// Member 'extended_joint_3_status'
// Member 'extended_joint_4_status'
// Member 'extended_joint_5_status'
// Member 'extended_joint_6_status'
#include "asystr2_interface/msg/detail/extended_joint_status__struct.h"
// Member 'ljoint_1_status'
// Member 'ljoint_2_status'
// Member 'ljoint_3_status'
#include "asystr2_interface/msg/detail/l_joint_status__struct.h"
// Member 'extended_ljoint_1_status'
// Member 'extended_ljoint_2_status'
// Member 'extended_ljoint_3_status'
#include "asystr2_interface/msg/detail/extended_l_joint_status__struct.h"

/// Struct defined in msg/RobotStatus in the package asystr2_interface.
typedef struct asystr2_interface__msg__RobotStatus
{
  bool motion_done_flag;
  asystr2_interface__msg__JointStatus joint_1_status;
  asystr2_interface__msg__ExtendedJointStatus extended_joint_1_status;
  asystr2_interface__msg__JointStatus joint_2_status;
  asystr2_interface__msg__ExtendedJointStatus extended_joint_2_status;
  asystr2_interface__msg__LJointStatus ljoint_1_status;
  asystr2_interface__msg__ExtendedLJointStatus extended_ljoint_1_status;
  asystr2_interface__msg__JointStatus joint_3_status;
  asystr2_interface__msg__ExtendedJointStatus extended_joint_3_status;
  asystr2_interface__msg__JointStatus joint_4_status;
  asystr2_interface__msg__ExtendedJointStatus extended_joint_4_status;
  asystr2_interface__msg__LJointStatus ljoint_2_status;
  asystr2_interface__msg__ExtendedLJointStatus extended_ljoint_2_status;
  asystr2_interface__msg__JointStatus joint_5_status;
  asystr2_interface__msg__ExtendedJointStatus extended_joint_5_status;
  asystr2_interface__msg__JointStatus joint_6_status;
  asystr2_interface__msg__ExtendedJointStatus extended_joint_6_status;
  asystr2_interface__msg__LJointStatus ljoint_3_status;
  asystr2_interface__msg__ExtendedLJointStatus extended_ljoint_3_status;
} asystr2_interface__msg__RobotStatus;

// Struct for a sequence of asystr2_interface__msg__RobotStatus.
typedef struct asystr2_interface__msg__RobotStatus__Sequence
{
  asystr2_interface__msg__RobotStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__RobotStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__STRUCT_H_
