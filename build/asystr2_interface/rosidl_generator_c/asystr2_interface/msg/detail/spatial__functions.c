// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/Spatial.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/spatial__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `flange_pose`
// Member `tool_pose`
#include "asystr2_interface/msg/detail/pose__functions.h"

bool
asystr2_interface__msg__Spatial__init(asystr2_interface__msg__Spatial * msg)
{
  if (!msg) {
    return false;
  }
  // flange_pose
  if (!asystr2_interface__msg__Pose__init(&msg->flange_pose)) {
    asystr2_interface__msg__Spatial__fini(msg);
    return false;
  }
  // tool_pose
  if (!asystr2_interface__msg__Pose__init(&msg->tool_pose)) {
    asystr2_interface__msg__Spatial__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__msg__Spatial__fini(asystr2_interface__msg__Spatial * msg)
{
  if (!msg) {
    return;
  }
  // flange_pose
  asystr2_interface__msg__Pose__fini(&msg->flange_pose);
  // tool_pose
  asystr2_interface__msg__Pose__fini(&msg->tool_pose);
}

bool
asystr2_interface__msg__Spatial__are_equal(const asystr2_interface__msg__Spatial * lhs, const asystr2_interface__msg__Spatial * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // flange_pose
  if (!asystr2_interface__msg__Pose__are_equal(
      &(lhs->flange_pose), &(rhs->flange_pose)))
  {
    return false;
  }
  // tool_pose
  if (!asystr2_interface__msg__Pose__are_equal(
      &(lhs->tool_pose), &(rhs->tool_pose)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__Spatial__copy(
  const asystr2_interface__msg__Spatial * input,
  asystr2_interface__msg__Spatial * output)
{
  if (!input || !output) {
    return false;
  }
  // flange_pose
  if (!asystr2_interface__msg__Pose__copy(
      &(input->flange_pose), &(output->flange_pose)))
  {
    return false;
  }
  // tool_pose
  if (!asystr2_interface__msg__Pose__copy(
      &(input->tool_pose), &(output->tool_pose)))
  {
    return false;
  }
  return true;
}

asystr2_interface__msg__Spatial *
asystr2_interface__msg__Spatial__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__Spatial * msg = (asystr2_interface__msg__Spatial *)allocator.allocate(sizeof(asystr2_interface__msg__Spatial), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__Spatial));
  bool success = asystr2_interface__msg__Spatial__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__Spatial__destroy(asystr2_interface__msg__Spatial * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__Spatial__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__Spatial__Sequence__init(asystr2_interface__msg__Spatial__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__Spatial * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__Spatial *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__Spatial), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__Spatial__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__Spatial__fini(&data[i - 1]);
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
asystr2_interface__msg__Spatial__Sequence__fini(asystr2_interface__msg__Spatial__Sequence * array)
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
      asystr2_interface__msg__Spatial__fini(&array->data[i]);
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

asystr2_interface__msg__Spatial__Sequence *
asystr2_interface__msg__Spatial__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__Spatial__Sequence * array = (asystr2_interface__msg__Spatial__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__Spatial__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__Spatial__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__Spatial__Sequence__destroy(asystr2_interface__msg__Spatial__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__Spatial__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__Spatial__Sequence__are_equal(const asystr2_interface__msg__Spatial__Sequence * lhs, const asystr2_interface__msg__Spatial__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__Spatial__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__Spatial__Sequence__copy(
  const asystr2_interface__msg__Spatial__Sequence * input,
  asystr2_interface__msg__Spatial__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__Spatial);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__Spatial * data =
      (asystr2_interface__msg__Spatial *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__Spatial__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__Spatial__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__Spatial__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
