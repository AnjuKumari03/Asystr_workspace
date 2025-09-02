// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/RobotState.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/robot_state__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `arm_spatial`
#include "asystr2_interface/msg/detail/spatial__functions.h"
// Member `joint_1_temporal`
// Member `joint_2_temporal`
// Member `joint_3_temporal`
// Member `joint_4_temporal`
// Member `joint_5_temporal`
// Member `joint_6_temporal`
// Member `syscon_temporal`
// Member `arm_temporal`
#include "asystr2_interface/msg/detail/temporal__functions.h"

bool
asystr2_interface__msg__RobotState__init(asystr2_interface__msg__RobotState * msg)
{
  if (!msg) {
    return false;
  }
  // arm_spatial
  if (!asystr2_interface__msg__Spatial__init(&msg->arm_spatial)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  // guide_block_joint
  // joint_1_temporal
  if (!asystr2_interface__msg__Temporal__init(&msg->joint_1_temporal)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  // joint_2_temporal
  if (!asystr2_interface__msg__Temporal__init(&msg->joint_2_temporal)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  // joint_3_temporal
  if (!asystr2_interface__msg__Temporal__init(&msg->joint_3_temporal)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  // joint_4_temporal
  if (!asystr2_interface__msg__Temporal__init(&msg->joint_4_temporal)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  // joint_5_temporal
  if (!asystr2_interface__msg__Temporal__init(&msg->joint_5_temporal)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  // joint_6_temporal
  if (!asystr2_interface__msg__Temporal__init(&msg->joint_6_temporal)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  // syscon_temporal
  if (!asystr2_interface__msg__Temporal__init(&msg->syscon_temporal)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  // arm_temporal
  if (!asystr2_interface__msg__Temporal__init(&msg->arm_temporal)) {
    asystr2_interface__msg__RobotState__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__msg__RobotState__fini(asystr2_interface__msg__RobotState * msg)
{
  if (!msg) {
    return;
  }
  // arm_spatial
  asystr2_interface__msg__Spatial__fini(&msg->arm_spatial);
  // guide_block_joint
  // joint_1_temporal
  asystr2_interface__msg__Temporal__fini(&msg->joint_1_temporal);
  // joint_2_temporal
  asystr2_interface__msg__Temporal__fini(&msg->joint_2_temporal);
  // joint_3_temporal
  asystr2_interface__msg__Temporal__fini(&msg->joint_3_temporal);
  // joint_4_temporal
  asystr2_interface__msg__Temporal__fini(&msg->joint_4_temporal);
  // joint_5_temporal
  asystr2_interface__msg__Temporal__fini(&msg->joint_5_temporal);
  // joint_6_temporal
  asystr2_interface__msg__Temporal__fini(&msg->joint_6_temporal);
  // syscon_temporal
  asystr2_interface__msg__Temporal__fini(&msg->syscon_temporal);
  // arm_temporal
  asystr2_interface__msg__Temporal__fini(&msg->arm_temporal);
}

bool
asystr2_interface__msg__RobotState__are_equal(const asystr2_interface__msg__RobotState * lhs, const asystr2_interface__msg__RobotState * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // arm_spatial
  if (!asystr2_interface__msg__Spatial__are_equal(
      &(lhs->arm_spatial), &(rhs->arm_spatial)))
  {
    return false;
  }
  // guide_block_joint
  if (lhs->guide_block_joint != rhs->guide_block_joint) {
    return false;
  }
  // joint_1_temporal
  if (!asystr2_interface__msg__Temporal__are_equal(
      &(lhs->joint_1_temporal), &(rhs->joint_1_temporal)))
  {
    return false;
  }
  // joint_2_temporal
  if (!asystr2_interface__msg__Temporal__are_equal(
      &(lhs->joint_2_temporal), &(rhs->joint_2_temporal)))
  {
    return false;
  }
  // joint_3_temporal
  if (!asystr2_interface__msg__Temporal__are_equal(
      &(lhs->joint_3_temporal), &(rhs->joint_3_temporal)))
  {
    return false;
  }
  // joint_4_temporal
  if (!asystr2_interface__msg__Temporal__are_equal(
      &(lhs->joint_4_temporal), &(rhs->joint_4_temporal)))
  {
    return false;
  }
  // joint_5_temporal
  if (!asystr2_interface__msg__Temporal__are_equal(
      &(lhs->joint_5_temporal), &(rhs->joint_5_temporal)))
  {
    return false;
  }
  // joint_6_temporal
  if (!asystr2_interface__msg__Temporal__are_equal(
      &(lhs->joint_6_temporal), &(rhs->joint_6_temporal)))
  {
    return false;
  }
  // syscon_temporal
  if (!asystr2_interface__msg__Temporal__are_equal(
      &(lhs->syscon_temporal), &(rhs->syscon_temporal)))
  {
    return false;
  }
  // arm_temporal
  if (!asystr2_interface__msg__Temporal__are_equal(
      &(lhs->arm_temporal), &(rhs->arm_temporal)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__RobotState__copy(
  const asystr2_interface__msg__RobotState * input,
  asystr2_interface__msg__RobotState * output)
{
  if (!input || !output) {
    return false;
  }
  // arm_spatial
  if (!asystr2_interface__msg__Spatial__copy(
      &(input->arm_spatial), &(output->arm_spatial)))
  {
    return false;
  }
  // guide_block_joint
  output->guide_block_joint = input->guide_block_joint;
  // joint_1_temporal
  if (!asystr2_interface__msg__Temporal__copy(
      &(input->joint_1_temporal), &(output->joint_1_temporal)))
  {
    return false;
  }
  // joint_2_temporal
  if (!asystr2_interface__msg__Temporal__copy(
      &(input->joint_2_temporal), &(output->joint_2_temporal)))
  {
    return false;
  }
  // joint_3_temporal
  if (!asystr2_interface__msg__Temporal__copy(
      &(input->joint_3_temporal), &(output->joint_3_temporal)))
  {
    return false;
  }
  // joint_4_temporal
  if (!asystr2_interface__msg__Temporal__copy(
      &(input->joint_4_temporal), &(output->joint_4_temporal)))
  {
    return false;
  }
  // joint_5_temporal
  if (!asystr2_interface__msg__Temporal__copy(
      &(input->joint_5_temporal), &(output->joint_5_temporal)))
  {
    return false;
  }
  // joint_6_temporal
  if (!asystr2_interface__msg__Temporal__copy(
      &(input->joint_6_temporal), &(output->joint_6_temporal)))
  {
    return false;
  }
  // syscon_temporal
  if (!asystr2_interface__msg__Temporal__copy(
      &(input->syscon_temporal), &(output->syscon_temporal)))
  {
    return false;
  }
  // arm_temporal
  if (!asystr2_interface__msg__Temporal__copy(
      &(input->arm_temporal), &(output->arm_temporal)))
  {
    return false;
  }
  return true;
}

asystr2_interface__msg__RobotState *
asystr2_interface__msg__RobotState__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__RobotState * msg = (asystr2_interface__msg__RobotState *)allocator.allocate(sizeof(asystr2_interface__msg__RobotState), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__RobotState));
  bool success = asystr2_interface__msg__RobotState__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__RobotState__destroy(asystr2_interface__msg__RobotState * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__RobotState__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__RobotState__Sequence__init(asystr2_interface__msg__RobotState__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__RobotState * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__RobotState *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__RobotState), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__RobotState__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__RobotState__fini(&data[i - 1]);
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
asystr2_interface__msg__RobotState__Sequence__fini(asystr2_interface__msg__RobotState__Sequence * array)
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
      asystr2_interface__msg__RobotState__fini(&array->data[i]);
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

asystr2_interface__msg__RobotState__Sequence *
asystr2_interface__msg__RobotState__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__RobotState__Sequence * array = (asystr2_interface__msg__RobotState__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__RobotState__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__RobotState__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__RobotState__Sequence__destroy(asystr2_interface__msg__RobotState__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__RobotState__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__RobotState__Sequence__are_equal(const asystr2_interface__msg__RobotState__Sequence * lhs, const asystr2_interface__msg__RobotState__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__RobotState__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__RobotState__Sequence__copy(
  const asystr2_interface__msg__RobotState__Sequence * input,
  asystr2_interface__msg__RobotState__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__RobotState);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__RobotState * data =
      (asystr2_interface__msg__RobotState *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__RobotState__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__RobotState__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__RobotState__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
