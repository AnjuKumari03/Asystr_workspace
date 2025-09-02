// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/LJointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/l_joint_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asystr2_interface__msg__LJointStatus__init(asystr2_interface__msg__LJointStatus * msg)
{
  if (!msg) {
    return false;
  }
  // hard_fault_flag
  // usage_fault_flag
  // bus_fault
  // memory_management_fault
  // overvoltage_fault
  // undervoltage_fault
  // servo_can_communication_error_flag
  // data_can_communication_error_flag
  return true;
}

void
asystr2_interface__msg__LJointStatus__fini(asystr2_interface__msg__LJointStatus * msg)
{
  if (!msg) {
    return;
  }
  // hard_fault_flag
  // usage_fault_flag
  // bus_fault
  // memory_management_fault
  // overvoltage_fault
  // undervoltage_fault
  // servo_can_communication_error_flag
  // data_can_communication_error_flag
}

bool
asystr2_interface__msg__LJointStatus__are_equal(const asystr2_interface__msg__LJointStatus * lhs, const asystr2_interface__msg__LJointStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // hard_fault_flag
  if (lhs->hard_fault_flag != rhs->hard_fault_flag) {
    return false;
  }
  // usage_fault_flag
  if (lhs->usage_fault_flag != rhs->usage_fault_flag) {
    return false;
  }
  // bus_fault
  if (lhs->bus_fault != rhs->bus_fault) {
    return false;
  }
  // memory_management_fault
  if (lhs->memory_management_fault != rhs->memory_management_fault) {
    return false;
  }
  // overvoltage_fault
  if (lhs->overvoltage_fault != rhs->overvoltage_fault) {
    return false;
  }
  // undervoltage_fault
  if (lhs->undervoltage_fault != rhs->undervoltage_fault) {
    return false;
  }
  // servo_can_communication_error_flag
  if (lhs->servo_can_communication_error_flag != rhs->servo_can_communication_error_flag) {
    return false;
  }
  // data_can_communication_error_flag
  if (lhs->data_can_communication_error_flag != rhs->data_can_communication_error_flag) {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__LJointStatus__copy(
  const asystr2_interface__msg__LJointStatus * input,
  asystr2_interface__msg__LJointStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // hard_fault_flag
  output->hard_fault_flag = input->hard_fault_flag;
  // usage_fault_flag
  output->usage_fault_flag = input->usage_fault_flag;
  // bus_fault
  output->bus_fault = input->bus_fault;
  // memory_management_fault
  output->memory_management_fault = input->memory_management_fault;
  // overvoltage_fault
  output->overvoltage_fault = input->overvoltage_fault;
  // undervoltage_fault
  output->undervoltage_fault = input->undervoltage_fault;
  // servo_can_communication_error_flag
  output->servo_can_communication_error_flag = input->servo_can_communication_error_flag;
  // data_can_communication_error_flag
  output->data_can_communication_error_flag = input->data_can_communication_error_flag;
  return true;
}

asystr2_interface__msg__LJointStatus *
asystr2_interface__msg__LJointStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__LJointStatus * msg = (asystr2_interface__msg__LJointStatus *)allocator.allocate(sizeof(asystr2_interface__msg__LJointStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__LJointStatus));
  bool success = asystr2_interface__msg__LJointStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__LJointStatus__destroy(asystr2_interface__msg__LJointStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__LJointStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__LJointStatus__Sequence__init(asystr2_interface__msg__LJointStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__LJointStatus * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__LJointStatus *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__LJointStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__LJointStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__LJointStatus__fini(&data[i - 1]);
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
asystr2_interface__msg__LJointStatus__Sequence__fini(asystr2_interface__msg__LJointStatus__Sequence * array)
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
      asystr2_interface__msg__LJointStatus__fini(&array->data[i]);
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

asystr2_interface__msg__LJointStatus__Sequence *
asystr2_interface__msg__LJointStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__LJointStatus__Sequence * array = (asystr2_interface__msg__LJointStatus__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__LJointStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__LJointStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__LJointStatus__Sequence__destroy(asystr2_interface__msg__LJointStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__LJointStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__LJointStatus__Sequence__are_equal(const asystr2_interface__msg__LJointStatus__Sequence * lhs, const asystr2_interface__msg__LJointStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__LJointStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__LJointStatus__Sequence__copy(
  const asystr2_interface__msg__LJointStatus__Sequence * input,
  asystr2_interface__msg__LJointStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__LJointStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__LJointStatus * data =
      (asystr2_interface__msg__LJointStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__LJointStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__LJointStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__LJointStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
