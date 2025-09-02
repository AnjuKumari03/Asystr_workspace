// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/ExtendedLJointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/extended_l_joint_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asystr2_interface__msg__ExtendedLJointStatus__init(asystr2_interface__msg__ExtendedLJointStatus * msg)
{
  if (!msg) {
    return false;
  }
  // hardfault_forced_hard_fault_flag
  // hardfault_bus_fault_vec_table_flag
  // usagefault_div_by_zero_flag
  // usagefault_unaligned_access_flag
  // usagefault_no_coprocessor_flag
  // usagefault_invalid_pc_load_flag
  // usagefault_invalid_state_flag
  // usagefault_undefined_instruction_flag
  // busfault_valid_fault_address_flag
  // busfault_floating_point_lazy_state_flag
  // busfault_exception_entry_stack_flag
  // busfault_exception_return_unstack_flag
  // busfault_imprecise_data_bus_error_flag
  // busfault_precise_data_bus_error_flag
  // busfault_instruction_bus_error_flag
  // memfault_instruction_access_violation_flag
  // memfault_data_access_violation_flag
  // memfault_exception_return_unstack_flag
  // memfault_exception_entry_stack_flag
  // memfault_floating_point_lazy_state_flag
  // memfault_valid_fault_address_flag
  // motor_bus_voltage
  return true;
}

void
asystr2_interface__msg__ExtendedLJointStatus__fini(asystr2_interface__msg__ExtendedLJointStatus * msg)
{
  if (!msg) {
    return;
  }
  // hardfault_forced_hard_fault_flag
  // hardfault_bus_fault_vec_table_flag
  // usagefault_div_by_zero_flag
  // usagefault_unaligned_access_flag
  // usagefault_no_coprocessor_flag
  // usagefault_invalid_pc_load_flag
  // usagefault_invalid_state_flag
  // usagefault_undefined_instruction_flag
  // busfault_valid_fault_address_flag
  // busfault_floating_point_lazy_state_flag
  // busfault_exception_entry_stack_flag
  // busfault_exception_return_unstack_flag
  // busfault_imprecise_data_bus_error_flag
  // busfault_precise_data_bus_error_flag
  // busfault_instruction_bus_error_flag
  // memfault_instruction_access_violation_flag
  // memfault_data_access_violation_flag
  // memfault_exception_return_unstack_flag
  // memfault_exception_entry_stack_flag
  // memfault_floating_point_lazy_state_flag
  // memfault_valid_fault_address_flag
  // motor_bus_voltage
}

bool
asystr2_interface__msg__ExtendedLJointStatus__are_equal(const asystr2_interface__msg__ExtendedLJointStatus * lhs, const asystr2_interface__msg__ExtendedLJointStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // hardfault_forced_hard_fault_flag
  if (lhs->hardfault_forced_hard_fault_flag != rhs->hardfault_forced_hard_fault_flag) {
    return false;
  }
  // hardfault_bus_fault_vec_table_flag
  if (lhs->hardfault_bus_fault_vec_table_flag != rhs->hardfault_bus_fault_vec_table_flag) {
    return false;
  }
  // usagefault_div_by_zero_flag
  if (lhs->usagefault_div_by_zero_flag != rhs->usagefault_div_by_zero_flag) {
    return false;
  }
  // usagefault_unaligned_access_flag
  if (lhs->usagefault_unaligned_access_flag != rhs->usagefault_unaligned_access_flag) {
    return false;
  }
  // usagefault_no_coprocessor_flag
  if (lhs->usagefault_no_coprocessor_flag != rhs->usagefault_no_coprocessor_flag) {
    return false;
  }
  // usagefault_invalid_pc_load_flag
  if (lhs->usagefault_invalid_pc_load_flag != rhs->usagefault_invalid_pc_load_flag) {
    return false;
  }
  // usagefault_invalid_state_flag
  if (lhs->usagefault_invalid_state_flag != rhs->usagefault_invalid_state_flag) {
    return false;
  }
  // usagefault_undefined_instruction_flag
  if (lhs->usagefault_undefined_instruction_flag != rhs->usagefault_undefined_instruction_flag) {
    return false;
  }
  // busfault_valid_fault_address_flag
  if (lhs->busfault_valid_fault_address_flag != rhs->busfault_valid_fault_address_flag) {
    return false;
  }
  // busfault_floating_point_lazy_state_flag
  if (lhs->busfault_floating_point_lazy_state_flag != rhs->busfault_floating_point_lazy_state_flag) {
    return false;
  }
  // busfault_exception_entry_stack_flag
  if (lhs->busfault_exception_entry_stack_flag != rhs->busfault_exception_entry_stack_flag) {
    return false;
  }
  // busfault_exception_return_unstack_flag
  if (lhs->busfault_exception_return_unstack_flag != rhs->busfault_exception_return_unstack_flag) {
    return false;
  }
  // busfault_imprecise_data_bus_error_flag
  if (lhs->busfault_imprecise_data_bus_error_flag != rhs->busfault_imprecise_data_bus_error_flag) {
    return false;
  }
  // busfault_precise_data_bus_error_flag
  if (lhs->busfault_precise_data_bus_error_flag != rhs->busfault_precise_data_bus_error_flag) {
    return false;
  }
  // busfault_instruction_bus_error_flag
  if (lhs->busfault_instruction_bus_error_flag != rhs->busfault_instruction_bus_error_flag) {
    return false;
  }
  // memfault_instruction_access_violation_flag
  if (lhs->memfault_instruction_access_violation_flag != rhs->memfault_instruction_access_violation_flag) {
    return false;
  }
  // memfault_data_access_violation_flag
  if (lhs->memfault_data_access_violation_flag != rhs->memfault_data_access_violation_flag) {
    return false;
  }
  // memfault_exception_return_unstack_flag
  if (lhs->memfault_exception_return_unstack_flag != rhs->memfault_exception_return_unstack_flag) {
    return false;
  }
  // memfault_exception_entry_stack_flag
  if (lhs->memfault_exception_entry_stack_flag != rhs->memfault_exception_entry_stack_flag) {
    return false;
  }
  // memfault_floating_point_lazy_state_flag
  if (lhs->memfault_floating_point_lazy_state_flag != rhs->memfault_floating_point_lazy_state_flag) {
    return false;
  }
  // memfault_valid_fault_address_flag
  if (lhs->memfault_valid_fault_address_flag != rhs->memfault_valid_fault_address_flag) {
    return false;
  }
  // motor_bus_voltage
  if (lhs->motor_bus_voltage != rhs->motor_bus_voltage) {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__ExtendedLJointStatus__copy(
  const asystr2_interface__msg__ExtendedLJointStatus * input,
  asystr2_interface__msg__ExtendedLJointStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // hardfault_forced_hard_fault_flag
  output->hardfault_forced_hard_fault_flag = input->hardfault_forced_hard_fault_flag;
  // hardfault_bus_fault_vec_table_flag
  output->hardfault_bus_fault_vec_table_flag = input->hardfault_bus_fault_vec_table_flag;
  // usagefault_div_by_zero_flag
  output->usagefault_div_by_zero_flag = input->usagefault_div_by_zero_flag;
  // usagefault_unaligned_access_flag
  output->usagefault_unaligned_access_flag = input->usagefault_unaligned_access_flag;
  // usagefault_no_coprocessor_flag
  output->usagefault_no_coprocessor_flag = input->usagefault_no_coprocessor_flag;
  // usagefault_invalid_pc_load_flag
  output->usagefault_invalid_pc_load_flag = input->usagefault_invalid_pc_load_flag;
  // usagefault_invalid_state_flag
  output->usagefault_invalid_state_flag = input->usagefault_invalid_state_flag;
  // usagefault_undefined_instruction_flag
  output->usagefault_undefined_instruction_flag = input->usagefault_undefined_instruction_flag;
  // busfault_valid_fault_address_flag
  output->busfault_valid_fault_address_flag = input->busfault_valid_fault_address_flag;
  // busfault_floating_point_lazy_state_flag
  output->busfault_floating_point_lazy_state_flag = input->busfault_floating_point_lazy_state_flag;
  // busfault_exception_entry_stack_flag
  output->busfault_exception_entry_stack_flag = input->busfault_exception_entry_stack_flag;
  // busfault_exception_return_unstack_flag
  output->busfault_exception_return_unstack_flag = input->busfault_exception_return_unstack_flag;
  // busfault_imprecise_data_bus_error_flag
  output->busfault_imprecise_data_bus_error_flag = input->busfault_imprecise_data_bus_error_flag;
  // busfault_precise_data_bus_error_flag
  output->busfault_precise_data_bus_error_flag = input->busfault_precise_data_bus_error_flag;
  // busfault_instruction_bus_error_flag
  output->busfault_instruction_bus_error_flag = input->busfault_instruction_bus_error_flag;
  // memfault_instruction_access_violation_flag
  output->memfault_instruction_access_violation_flag = input->memfault_instruction_access_violation_flag;
  // memfault_data_access_violation_flag
  output->memfault_data_access_violation_flag = input->memfault_data_access_violation_flag;
  // memfault_exception_return_unstack_flag
  output->memfault_exception_return_unstack_flag = input->memfault_exception_return_unstack_flag;
  // memfault_exception_entry_stack_flag
  output->memfault_exception_entry_stack_flag = input->memfault_exception_entry_stack_flag;
  // memfault_floating_point_lazy_state_flag
  output->memfault_floating_point_lazy_state_flag = input->memfault_floating_point_lazy_state_flag;
  // memfault_valid_fault_address_flag
  output->memfault_valid_fault_address_flag = input->memfault_valid_fault_address_flag;
  // motor_bus_voltage
  output->motor_bus_voltage = input->motor_bus_voltage;
  return true;
}

asystr2_interface__msg__ExtendedLJointStatus *
asystr2_interface__msg__ExtendedLJointStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__ExtendedLJointStatus * msg = (asystr2_interface__msg__ExtendedLJointStatus *)allocator.allocate(sizeof(asystr2_interface__msg__ExtendedLJointStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__ExtendedLJointStatus));
  bool success = asystr2_interface__msg__ExtendedLJointStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__ExtendedLJointStatus__destroy(asystr2_interface__msg__ExtendedLJointStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__ExtendedLJointStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__ExtendedLJointStatus__Sequence__init(asystr2_interface__msg__ExtendedLJointStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__ExtendedLJointStatus * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__ExtendedLJointStatus *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__ExtendedLJointStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__ExtendedLJointStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__ExtendedLJointStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
asystr2_interface__msg__ExtendedLJointStatus__Sequence__fini(asystr2_interface__msg__ExtendedLJointStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      asystr2_interface__msg__ExtendedLJointStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

asystr2_interface__msg__ExtendedLJointStatus__Sequence *
asystr2_interface__msg__ExtendedLJointStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__ExtendedLJointStatus__Sequence * array = (asystr2_interface__msg__ExtendedLJointStatus__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__ExtendedLJointStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__ExtendedLJointStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__ExtendedLJointStatus__Sequence__destroy(asystr2_interface__msg__ExtendedLJointStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__ExtendedLJointStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__ExtendedLJointStatus__Sequence__are_equal(const asystr2_interface__msg__ExtendedLJointStatus__Sequence * lhs, const asystr2_interface__msg__ExtendedLJointStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__ExtendedLJointStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__ExtendedLJointStatus__Sequence__copy(
  const asystr2_interface__msg__ExtendedLJointStatus__Sequence * input,
  asystr2_interface__msg__ExtendedLJointStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__ExtendedLJointStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__ExtendedLJointStatus * data =
      (asystr2_interface__msg__ExtendedLJointStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__ExtendedLJointStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__ExtendedLJointStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__ExtendedLJointStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
