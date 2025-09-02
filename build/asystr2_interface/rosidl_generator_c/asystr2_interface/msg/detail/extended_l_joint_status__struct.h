// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/ExtendedLJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/ExtendedLJointStatus in the package asystr2_interface.
typedef struct asystr2_interface__msg__ExtendedLJointStatus
{
  bool hardfault_forced_hard_fault_flag;
  bool hardfault_bus_fault_vec_table_flag;
  bool usagefault_div_by_zero_flag;
  bool usagefault_unaligned_access_flag;
  bool usagefault_no_coprocessor_flag;
  bool usagefault_invalid_pc_load_flag;
  bool usagefault_invalid_state_flag;
  bool usagefault_undefined_instruction_flag;
  bool busfault_valid_fault_address_flag;
  bool busfault_floating_point_lazy_state_flag;
  bool busfault_exception_entry_stack_flag;
  bool busfault_exception_return_unstack_flag;
  bool busfault_imprecise_data_bus_error_flag;
  bool busfault_precise_data_bus_error_flag;
  bool busfault_instruction_bus_error_flag;
  bool memfault_instruction_access_violation_flag;
  bool memfault_data_access_violation_flag;
  bool memfault_exception_return_unstack_flag;
  bool memfault_exception_entry_stack_flag;
  bool memfault_floating_point_lazy_state_flag;
  bool memfault_valid_fault_address_flag;
  float motor_bus_voltage;
} asystr2_interface__msg__ExtendedLJointStatus;

// Struct for a sequence of asystr2_interface__msg__ExtendedLJointStatus.
typedef struct asystr2_interface__msg__ExtendedLJointStatus__Sequence
{
  asystr2_interface__msg__ExtendedLJointStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__ExtendedLJointStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__STRUCT_H_
