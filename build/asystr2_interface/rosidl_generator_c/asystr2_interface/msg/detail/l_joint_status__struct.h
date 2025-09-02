// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/LJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/LJointStatus in the package asystr2_interface.
typedef struct asystr2_interface__msg__LJointStatus
{
  bool hard_fault_flag;
  bool usage_fault_flag;
  bool bus_fault;
  bool memory_management_fault;
  bool overvoltage_fault;
  bool undervoltage_fault;
  bool servo_can_communication_error_flag;
  bool data_can_communication_error_flag;
} asystr2_interface__msg__LJointStatus;

// Struct for a sequence of asystr2_interface__msg__LJointStatus.
typedef struct asystr2_interface__msg__LJointStatus__Sequence
{
  asystr2_interface__msg__LJointStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__LJointStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__STRUCT_H_
