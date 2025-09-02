// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/JointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/joint_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asystr2_interface__msg__JointStatus__init(asystr2_interface__msg__JointStatus * msg)
{
  if (!msg) {
    return false;
  }
  // critical_joint_angle_flag
  // over_current_flag
  // gate_driver_fault_flag
  // tracking_error_flag
  // steady_state_error_flag
  // over_temperature_flag
  // encoder_communication_error_flag
  // warning_joint_angle_flag
  // tracking_collision_error_flag
  // reference_angle_timeout_flag
  return true;
}

void
asystr2_interface__msg__JointStatus__fini(asystr2_interface__msg__JointStatus * msg)
{
  if (!msg) {
    return;
  }
  // critical_joint_angle_flag
  // over_current_flag
  // gate_driver_fault_flag
  // tracking_error_flag
  // steady_state_error_flag
  // over_temperature_flag
  // encoder_communication_error_flag
  // warning_joint_angle_flag
  // tracking_collision_error_flag
  // reference_angle_timeout_flag
}

bool
asystr2_interface__msg__JointStatus__are_equal(const asystr2_interface__msg__JointStatus * lhs, const asystr2_interface__msg__JointStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // critical_joint_angle_flag
  if (lhs->critical_joint_angle_flag != rhs->critical_joint_angle_flag) {
    return false;
  }
  // over_current_flag
  if (lhs->over_current_flag != rhs->over_current_flag) {
    return false;
  }
  // gate_driver_fault_flag
  if (lhs->gate_driver_fault_flag != rhs->gate_driver_fault_flag) {
    return false;
  }
  // tracking_error_flag
  if (lhs->tracking_error_flag != rhs->tracking_error_flag) {
    return false;
  }
  // steady_state_error_flag
  if (lhs->steady_state_error_flag != rhs->steady_state_error_flag) {
    return false;
  }
  // over_temperature_flag
  if (lhs->over_temperature_flag != rhs->over_temperature_flag) {
    return false;
  }
  // encoder_communication_error_flag
  if (lhs->encoder_communication_error_flag != rhs->encoder_communication_error_flag) {
    return false;
  }
  // warning_joint_angle_flag
  if (lhs->warning_joint_angle_flag != rhs->warning_joint_angle_flag) {
    return false;
  }
  // tracking_collision_error_flag
  if (lhs->tracking_collision_error_flag != rhs->tracking_collision_error_flag) {
    return false;
  }
  // reference_angle_timeout_flag
  if (lhs->reference_angle_timeout_flag != rhs->reference_angle_timeout_flag) {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__JointStatus__copy(
  const asystr2_interface__msg__JointStatus * input,
  asystr2_interface__msg__JointStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // critical_joint_angle_flag
  output->critical_joint_angle_flag = input->critical_joint_angle_flag;
  // over_current_flag
  output->over_current_flag = input->over_current_flag;
  // gate_driver_fault_flag
  output->gate_driver_fault_flag = input->gate_driver_fault_flag;
  // tracking_error_flag
  output->tracking_error_flag = input->tracking_error_flag;
  // steady_state_error_flag
  output->steady_state_error_flag = input->steady_state_error_flag;
  // over_temperature_flag
  output->over_temperature_flag = input->over_temperature_flag;
  // encoder_communication_error_flag
  output->encoder_communication_error_flag = input->encoder_communication_error_flag;
  // warning_joint_angle_flag
  output->warning_joint_angle_flag = input->warning_joint_angle_flag;
  // tracking_collision_error_flag
  output->tracking_collision_error_flag = input->tracking_collision_error_flag;
  // reference_angle_timeout_flag
  output->reference_angle_timeout_flag = input->reference_angle_timeout_flag;
  return true;
}

asystr2_interface__msg__JointStatus *
asystr2_interface__msg__JointStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__JointStatus * msg = (asystr2_interface__msg__JointStatus *)allocator.allocate(sizeof(asystr2_interface__msg__JointStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__JointStatus));
  bool success = asystr2_interface__msg__JointStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__JointStatus__destroy(asystr2_interface__msg__JointStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__JointStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__JointStatus__Sequence__init(asystr2_interface__msg__JointStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__JointStatus * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__JointStatus *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__JointStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__JointStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__JointStatus__fini(&data[i - 1]);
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
asystr2_interface__msg__JointStatus__Sequence__fini(asystr2_interface__msg__JointStatus__Sequence * array)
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
      asystr2_interface__msg__JointStatus__fini(&array->data[i]);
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

asystr2_interface__msg__JointStatus__Sequence *
asystr2_interface__msg__JointStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__JointStatus__Sequence * array = (asystr2_interface__msg__JointStatus__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__JointStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__JointStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__JointStatus__Sequence__destroy(asystr2_interface__msg__JointStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__JointStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__JointStatus__Sequence__are_equal(const asystr2_interface__msg__JointStatus__Sequence * lhs, const asystr2_interface__msg__JointStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__JointStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__JointStatus__Sequence__copy(
  const asystr2_interface__msg__JointStatus__Sequence * input,
  asystr2_interface__msg__JointStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__JointStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__JointStatus * data =
      (asystr2_interface__msg__JointStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__JointStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__JointStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__JointStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
