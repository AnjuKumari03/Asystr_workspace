// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/JointSpacePose.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/joint_space_pose__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `j1`
// Member `j2`
// Member `j3`
// Member `j4`
// Member `j5`
// Member `j6`
#include "asystr2_interface/msg/detail/angle__functions.h"

bool
asystr2_interface__msg__JointSpacePose__init(asystr2_interface__msg__JointSpacePose * msg)
{
  if (!msg) {
    return false;
  }
  // j1
  if (!asystr2_interface__msg__Angle__init(&msg->j1)) {
    asystr2_interface__msg__JointSpacePose__fini(msg);
    return false;
  }
  // j2
  if (!asystr2_interface__msg__Angle__init(&msg->j2)) {
    asystr2_interface__msg__JointSpacePose__fini(msg);
    return false;
  }
  // j3
  if (!asystr2_interface__msg__Angle__init(&msg->j3)) {
    asystr2_interface__msg__JointSpacePose__fini(msg);
    return false;
  }
  // j4
  if (!asystr2_interface__msg__Angle__init(&msg->j4)) {
    asystr2_interface__msg__JointSpacePose__fini(msg);
    return false;
  }
  // j5
  if (!asystr2_interface__msg__Angle__init(&msg->j5)) {
    asystr2_interface__msg__JointSpacePose__fini(msg);
    return false;
  }
  // j6
  if (!asystr2_interface__msg__Angle__init(&msg->j6)) {
    asystr2_interface__msg__JointSpacePose__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__msg__JointSpacePose__fini(asystr2_interface__msg__JointSpacePose * msg)
{
  if (!msg) {
    return;
  }
  // j1
  asystr2_interface__msg__Angle__fini(&msg->j1);
  // j2
  asystr2_interface__msg__Angle__fini(&msg->j2);
  // j3
  asystr2_interface__msg__Angle__fini(&msg->j3);
  // j4
  asystr2_interface__msg__Angle__fini(&msg->j4);
  // j5
  asystr2_interface__msg__Angle__fini(&msg->j5);
  // j6
  asystr2_interface__msg__Angle__fini(&msg->j6);
}

bool
asystr2_interface__msg__JointSpacePose__are_equal(const asystr2_interface__msg__JointSpacePose * lhs, const asystr2_interface__msg__JointSpacePose * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // j1
  if (!asystr2_interface__msg__Angle__are_equal(
      &(lhs->j1), &(rhs->j1)))
  {
    return false;
  }
  // j2
  if (!asystr2_interface__msg__Angle__are_equal(
      &(lhs->j2), &(rhs->j2)))
  {
    return false;
  }
  // j3
  if (!asystr2_interface__msg__Angle__are_equal(
      &(lhs->j3), &(rhs->j3)))
  {
    return false;
  }
  // j4
  if (!asystr2_interface__msg__Angle__are_equal(
      &(lhs->j4), &(rhs->j4)))
  {
    return false;
  }
  // j5
  if (!asystr2_interface__msg__Angle__are_equal(
      &(lhs->j5), &(rhs->j5)))
  {
    return false;
  }
  // j6
  if (!asystr2_interface__msg__Angle__are_equal(
      &(lhs->j6), &(rhs->j6)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__JointSpacePose__copy(
  const asystr2_interface__msg__JointSpacePose * input,
  asystr2_interface__msg__JointSpacePose * output)
{
  if (!input || !output) {
    return false;
  }
  // j1
  if (!asystr2_interface__msg__Angle__copy(
      &(input->j1), &(output->j1)))
  {
    return false;
  }
  // j2
  if (!asystr2_interface__msg__Angle__copy(
      &(input->j2), &(output->j2)))
  {
    return false;
  }
  // j3
  if (!asystr2_interface__msg__Angle__copy(
      &(input->j3), &(output->j3)))
  {
    return false;
  }
  // j4
  if (!asystr2_interface__msg__Angle__copy(
      &(input->j4), &(output->j4)))
  {
    return false;
  }
  // j5
  if (!asystr2_interface__msg__Angle__copy(
      &(input->j5), &(output->j5)))
  {
    return false;
  }
  // j6
  if (!asystr2_interface__msg__Angle__copy(
      &(input->j6), &(output->j6)))
  {
    return false;
  }
  return true;
}

asystr2_interface__msg__JointSpacePose *
asystr2_interface__msg__JointSpacePose__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__JointSpacePose * msg = (asystr2_interface__msg__JointSpacePose *)allocator.allocate(sizeof(asystr2_interface__msg__JointSpacePose), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__JointSpacePose));
  bool success = asystr2_interface__msg__JointSpacePose__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__JointSpacePose__destroy(asystr2_interface__msg__JointSpacePose * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__JointSpacePose__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__JointSpacePose__Sequence__init(asystr2_interface__msg__JointSpacePose__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__JointSpacePose * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__JointSpacePose *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__JointSpacePose), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__JointSpacePose__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__JointSpacePose__fini(&data[i - 1]);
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
asystr2_interface__msg__JointSpacePose__Sequence__fini(asystr2_interface__msg__JointSpacePose__Sequence * array)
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
      asystr2_interface__msg__JointSpacePose__fini(&array->data[i]);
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

asystr2_interface__msg__JointSpacePose__Sequence *
asystr2_interface__msg__JointSpacePose__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__JointSpacePose__Sequence * array = (asystr2_interface__msg__JointSpacePose__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__JointSpacePose__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__JointSpacePose__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__JointSpacePose__Sequence__destroy(asystr2_interface__msg__JointSpacePose__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__JointSpacePose__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__JointSpacePose__Sequence__are_equal(const asystr2_interface__msg__JointSpacePose__Sequence * lhs, const asystr2_interface__msg__JointSpacePose__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__JointSpacePose__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__JointSpacePose__Sequence__copy(
  const asystr2_interface__msg__JointSpacePose__Sequence * input,
  asystr2_interface__msg__JointSpacePose__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__JointSpacePose);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__JointSpacePose * data =
      (asystr2_interface__msg__JointSpacePose *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__JointSpacePose__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__JointSpacePose__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__JointSpacePose__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
