// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/RobotStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/robot_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `joint_1_status`
// Member `joint_2_status`
// Member `joint_3_status`
// Member `joint_4_status`
// Member `joint_5_status`
// Member `joint_6_status`
#include "asystr2_interface/msg/detail/joint_status__functions.h"
// Member `extended_joint_1_status`
// Member `extended_joint_2_status`
// Member `extended_joint_3_status`
// Member `extended_joint_4_status`
// Member `extended_joint_5_status`
// Member `extended_joint_6_status`
#include "asystr2_interface/msg/detail/extended_joint_status__functions.h"
// Member `ljoint_1_status`
// Member `ljoint_2_status`
// Member `ljoint_3_status`
#include "asystr2_interface/msg/detail/l_joint_status__functions.h"
// Member `extended_ljoint_1_status`
// Member `extended_ljoint_2_status`
// Member `extended_ljoint_3_status`
#include "asystr2_interface/msg/detail/extended_l_joint_status__functions.h"

bool
asystr2_interface__msg__RobotStatus__init(asystr2_interface__msg__RobotStatus * msg)
{
  if (!msg) {
    return false;
  }
  // motion_done_flag
  // joint_1_status
  if (!asystr2_interface__msg__JointStatus__init(&msg->joint_1_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_joint_1_status
  if (!asystr2_interface__msg__ExtendedJointStatus__init(&msg->extended_joint_1_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // joint_2_status
  if (!asystr2_interface__msg__JointStatus__init(&msg->joint_2_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_joint_2_status
  if (!asystr2_interface__msg__ExtendedJointStatus__init(&msg->extended_joint_2_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // ljoint_1_status
  if (!asystr2_interface__msg__LJointStatus__init(&msg->ljoint_1_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_ljoint_1_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__init(&msg->extended_ljoint_1_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // joint_3_status
  if (!asystr2_interface__msg__JointStatus__init(&msg->joint_3_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_joint_3_status
  if (!asystr2_interface__msg__ExtendedJointStatus__init(&msg->extended_joint_3_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // joint_4_status
  if (!asystr2_interface__msg__JointStatus__init(&msg->joint_4_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_joint_4_status
  if (!asystr2_interface__msg__ExtendedJointStatus__init(&msg->extended_joint_4_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // ljoint_2_status
  if (!asystr2_interface__msg__LJointStatus__init(&msg->ljoint_2_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_ljoint_2_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__init(&msg->extended_ljoint_2_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // joint_5_status
  if (!asystr2_interface__msg__JointStatus__init(&msg->joint_5_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_joint_5_status
  if (!asystr2_interface__msg__ExtendedJointStatus__init(&msg->extended_joint_5_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // joint_6_status
  if (!asystr2_interface__msg__JointStatus__init(&msg->joint_6_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_joint_6_status
  if (!asystr2_interface__msg__ExtendedJointStatus__init(&msg->extended_joint_6_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // ljoint_3_status
  if (!asystr2_interface__msg__LJointStatus__init(&msg->ljoint_3_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  // extended_ljoint_3_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__init(&msg->extended_ljoint_3_status)) {
    asystr2_interface__msg__RobotStatus__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__msg__RobotStatus__fini(asystr2_interface__msg__RobotStatus * msg)
{
  if (!msg) {
    return;
  }
  // motion_done_flag
  // joint_1_status
  asystr2_interface__msg__JointStatus__fini(&msg->joint_1_status);
  // extended_joint_1_status
  asystr2_interface__msg__ExtendedJointStatus__fini(&msg->extended_joint_1_status);
  // joint_2_status
  asystr2_interface__msg__JointStatus__fini(&msg->joint_2_status);
  // extended_joint_2_status
  asystr2_interface__msg__ExtendedJointStatus__fini(&msg->extended_joint_2_status);
  // ljoint_1_status
  asystr2_interface__msg__LJointStatus__fini(&msg->ljoint_1_status);
  // extended_ljoint_1_status
  asystr2_interface__msg__ExtendedLJointStatus__fini(&msg->extended_ljoint_1_status);
  // joint_3_status
  asystr2_interface__msg__JointStatus__fini(&msg->joint_3_status);
  // extended_joint_3_status
  asystr2_interface__msg__ExtendedJointStatus__fini(&msg->extended_joint_3_status);
  // joint_4_status
  asystr2_interface__msg__JointStatus__fini(&msg->joint_4_status);
  // extended_joint_4_status
  asystr2_interface__msg__ExtendedJointStatus__fini(&msg->extended_joint_4_status);
  // ljoint_2_status
  asystr2_interface__msg__LJointStatus__fini(&msg->ljoint_2_status);
  // extended_ljoint_2_status
  asystr2_interface__msg__ExtendedLJointStatus__fini(&msg->extended_ljoint_2_status);
  // joint_5_status
  asystr2_interface__msg__JointStatus__fini(&msg->joint_5_status);
  // extended_joint_5_status
  asystr2_interface__msg__ExtendedJointStatus__fini(&msg->extended_joint_5_status);
  // joint_6_status
  asystr2_interface__msg__JointStatus__fini(&msg->joint_6_status);
  // extended_joint_6_status
  asystr2_interface__msg__ExtendedJointStatus__fini(&msg->extended_joint_6_status);
  // ljoint_3_status
  asystr2_interface__msg__LJointStatus__fini(&msg->ljoint_3_status);
  // extended_ljoint_3_status
  asystr2_interface__msg__ExtendedLJointStatus__fini(&msg->extended_ljoint_3_status);
}

bool
asystr2_interface__msg__RobotStatus__are_equal(const asystr2_interface__msg__RobotStatus * lhs, const asystr2_interface__msg__RobotStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // motion_done_flag
  if (lhs->motion_done_flag != rhs->motion_done_flag) {
    return false;
  }
  // joint_1_status
  if (!asystr2_interface__msg__JointStatus__are_equal(
      &(lhs->joint_1_status), &(rhs->joint_1_status)))
  {
    return false;
  }
  // extended_joint_1_status
  if (!asystr2_interface__msg__ExtendedJointStatus__are_equal(
      &(lhs->extended_joint_1_status), &(rhs->extended_joint_1_status)))
  {
    return false;
  }
  // joint_2_status
  if (!asystr2_interface__msg__JointStatus__are_equal(
      &(lhs->joint_2_status), &(rhs->joint_2_status)))
  {
    return false;
  }
  // extended_joint_2_status
  if (!asystr2_interface__msg__ExtendedJointStatus__are_equal(
      &(lhs->extended_joint_2_status), &(rhs->extended_joint_2_status)))
  {
    return false;
  }
  // ljoint_1_status
  if (!asystr2_interface__msg__LJointStatus__are_equal(
      &(lhs->ljoint_1_status), &(rhs->ljoint_1_status)))
  {
    return false;
  }
  // extended_ljoint_1_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__are_equal(
      &(lhs->extended_ljoint_1_status), &(rhs->extended_ljoint_1_status)))
  {
    return false;
  }
  // joint_3_status
  if (!asystr2_interface__msg__JointStatus__are_equal(
      &(lhs->joint_3_status), &(rhs->joint_3_status)))
  {
    return false;
  }
  // extended_joint_3_status
  if (!asystr2_interface__msg__ExtendedJointStatus__are_equal(
      &(lhs->extended_joint_3_status), &(rhs->extended_joint_3_status)))
  {
    return false;
  }
  // joint_4_status
  if (!asystr2_interface__msg__JointStatus__are_equal(
      &(lhs->joint_4_status), &(rhs->joint_4_status)))
  {
    return false;
  }
  // extended_joint_4_status
  if (!asystr2_interface__msg__ExtendedJointStatus__are_equal(
      &(lhs->extended_joint_4_status), &(rhs->extended_joint_4_status)))
  {
    return false;
  }
  // ljoint_2_status
  if (!asystr2_interface__msg__LJointStatus__are_equal(
      &(lhs->ljoint_2_status), &(rhs->ljoint_2_status)))
  {
    return false;
  }
  // extended_ljoint_2_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__are_equal(
      &(lhs->extended_ljoint_2_status), &(rhs->extended_ljoint_2_status)))
  {
    return false;
  }
  // joint_5_status
  if (!asystr2_interface__msg__JointStatus__are_equal(
      &(lhs->joint_5_status), &(rhs->joint_5_status)))
  {
    return false;
  }
  // extended_joint_5_status
  if (!asystr2_interface__msg__ExtendedJointStatus__are_equal(
      &(lhs->extended_joint_5_status), &(rhs->extended_joint_5_status)))
  {
    return false;
  }
  // joint_6_status
  if (!asystr2_interface__msg__JointStatus__are_equal(
      &(lhs->joint_6_status), &(rhs->joint_6_status)))
  {
    return false;
  }
  // extended_joint_6_status
  if (!asystr2_interface__msg__ExtendedJointStatus__are_equal(
      &(lhs->extended_joint_6_status), &(rhs->extended_joint_6_status)))
  {
    return false;
  }
  // ljoint_3_status
  if (!asystr2_interface__msg__LJointStatus__are_equal(
      &(lhs->ljoint_3_status), &(rhs->ljoint_3_status)))
  {
    return false;
  }
  // extended_ljoint_3_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__are_equal(
      &(lhs->extended_ljoint_3_status), &(rhs->extended_ljoint_3_status)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__RobotStatus__copy(
  const asystr2_interface__msg__RobotStatus * input,
  asystr2_interface__msg__RobotStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // motion_done_flag
  output->motion_done_flag = input->motion_done_flag;
  // joint_1_status
  if (!asystr2_interface__msg__JointStatus__copy(
      &(input->joint_1_status), &(output->joint_1_status)))
  {
    return false;
  }
  // extended_joint_1_status
  if (!asystr2_interface__msg__ExtendedJointStatus__copy(
      &(input->extended_joint_1_status), &(output->extended_joint_1_status)))
  {
    return false;
  }
  // joint_2_status
  if (!asystr2_interface__msg__JointStatus__copy(
      &(input->joint_2_status), &(output->joint_2_status)))
  {
    return false;
  }
  // extended_joint_2_status
  if (!asystr2_interface__msg__ExtendedJointStatus__copy(
      &(input->extended_joint_2_status), &(output->extended_joint_2_status)))
  {
    return false;
  }
  // ljoint_1_status
  if (!asystr2_interface__msg__LJointStatus__copy(
      &(input->ljoint_1_status), &(output->ljoint_1_status)))
  {
    return false;
  }
  // extended_ljoint_1_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__copy(
      &(input->extended_ljoint_1_status), &(output->extended_ljoint_1_status)))
  {
    return false;
  }
  // joint_3_status
  if (!asystr2_interface__msg__JointStatus__copy(
      &(input->joint_3_status), &(output->joint_3_status)))
  {
    return false;
  }
  // extended_joint_3_status
  if (!asystr2_interface__msg__ExtendedJointStatus__copy(
      &(input->extended_joint_3_status), &(output->extended_joint_3_status)))
  {
    return false;
  }
  // joint_4_status
  if (!asystr2_interface__msg__JointStatus__copy(
      &(input->joint_4_status), &(output->joint_4_status)))
  {
    return false;
  }
  // extended_joint_4_status
  if (!asystr2_interface__msg__ExtendedJointStatus__copy(
      &(input->extended_joint_4_status), &(output->extended_joint_4_status)))
  {
    return false;
  }
  // ljoint_2_status
  if (!asystr2_interface__msg__LJointStatus__copy(
      &(input->ljoint_2_status), &(output->ljoint_2_status)))
  {
    return false;
  }
  // extended_ljoint_2_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__copy(
      &(input->extended_ljoint_2_status), &(output->extended_ljoint_2_status)))
  {
    return false;
  }
  // joint_5_status
  if (!asystr2_interface__msg__JointStatus__copy(
      &(input->joint_5_status), &(output->joint_5_status)))
  {
    return false;
  }
  // extended_joint_5_status
  if (!asystr2_interface__msg__ExtendedJointStatus__copy(
      &(input->extended_joint_5_status), &(output->extended_joint_5_status)))
  {
    return false;
  }
  // joint_6_status
  if (!asystr2_interface__msg__JointStatus__copy(
      &(input->joint_6_status), &(output->joint_6_status)))
  {
    return false;
  }
  // extended_joint_6_status
  if (!asystr2_interface__msg__ExtendedJointStatus__copy(
      &(input->extended_joint_6_status), &(output->extended_joint_6_status)))
  {
    return false;
  }
  // ljoint_3_status
  if (!asystr2_interface__msg__LJointStatus__copy(
      &(input->ljoint_3_status), &(output->ljoint_3_status)))
  {
    return false;
  }
  // extended_ljoint_3_status
  if (!asystr2_interface__msg__ExtendedLJointStatus__copy(
      &(input->extended_ljoint_3_status), &(output->extended_ljoint_3_status)))
  {
    return false;
  }
  return true;
}

asystr2_interface__msg__RobotStatus *
asystr2_interface__msg__RobotStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__RobotStatus * msg = (asystr2_interface__msg__RobotStatus *)allocator.allocate(sizeof(asystr2_interface__msg__RobotStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__RobotStatus));
  bool success = asystr2_interface__msg__RobotStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__RobotStatus__destroy(asystr2_interface__msg__RobotStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__RobotStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__RobotStatus__Sequence__init(asystr2_interface__msg__RobotStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__RobotStatus * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__RobotStatus *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__RobotStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__RobotStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__RobotStatus__fini(&data[i - 1]);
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
asystr2_interface__msg__RobotStatus__Sequence__fini(asystr2_interface__msg__RobotStatus__Sequence * array)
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
      asystr2_interface__msg__RobotStatus__fini(&array->data[i]);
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

asystr2_interface__msg__RobotStatus__Sequence *
asystr2_interface__msg__RobotStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__RobotStatus__Sequence * array = (asystr2_interface__msg__RobotStatus__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__RobotStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__RobotStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__RobotStatus__Sequence__destroy(asystr2_interface__msg__RobotStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__RobotStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__RobotStatus__Sequence__are_equal(const asystr2_interface__msg__RobotStatus__Sequence * lhs, const asystr2_interface__msg__RobotStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__RobotStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__RobotStatus__Sequence__copy(
  const asystr2_interface__msg__RobotStatus__Sequence * input,
  asystr2_interface__msg__RobotStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__RobotStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__RobotStatus * data =
      (asystr2_interface__msg__RobotStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__RobotStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__RobotStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__RobotStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
