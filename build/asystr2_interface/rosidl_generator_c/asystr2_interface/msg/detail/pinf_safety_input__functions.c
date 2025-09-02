// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/PINFSafetyInput.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/pinf_safety_input__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asystr2_interface__msg__PINFSafetyInput__init(asystr2_interface__msg__PINFSafetyInput * msg)
{
  if (!msg) {
    return false;
  }
  // safety_input_1
  // safety_input_2
  return true;
}

void
asystr2_interface__msg__PINFSafetyInput__fini(asystr2_interface__msg__PINFSafetyInput * msg)
{
  if (!msg) {
    return;
  }
  // safety_input_1
  // safety_input_2
}

bool
asystr2_interface__msg__PINFSafetyInput__are_equal(const asystr2_interface__msg__PINFSafetyInput * lhs, const asystr2_interface__msg__PINFSafetyInput * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // safety_input_1
  if (lhs->safety_input_1 != rhs->safety_input_1) {
    return false;
  }
  // safety_input_2
  if (lhs->safety_input_2 != rhs->safety_input_2) {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__PINFSafetyInput__copy(
  const asystr2_interface__msg__PINFSafetyInput * input,
  asystr2_interface__msg__PINFSafetyInput * output)
{
  if (!input || !output) {
    return false;
  }
  // safety_input_1
  output->safety_input_1 = input->safety_input_1;
  // safety_input_2
  output->safety_input_2 = input->safety_input_2;
  return true;
}

asystr2_interface__msg__PINFSafetyInput *
asystr2_interface__msg__PINFSafetyInput__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__PINFSafetyInput * msg = (asystr2_interface__msg__PINFSafetyInput *)allocator.allocate(sizeof(asystr2_interface__msg__PINFSafetyInput), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__PINFSafetyInput));
  bool success = asystr2_interface__msg__PINFSafetyInput__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__PINFSafetyInput__destroy(asystr2_interface__msg__PINFSafetyInput * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__PINFSafetyInput__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__PINFSafetyInput__Sequence__init(asystr2_interface__msg__PINFSafetyInput__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__PINFSafetyInput * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__PINFSafetyInput *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__PINFSafetyInput), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__PINFSafetyInput__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__PINFSafetyInput__fini(&data[i - 1]);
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
asystr2_interface__msg__PINFSafetyInput__Sequence__fini(asystr2_interface__msg__PINFSafetyInput__Sequence * array)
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
      asystr2_interface__msg__PINFSafetyInput__fini(&array->data[i]);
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

asystr2_interface__msg__PINFSafetyInput__Sequence *
asystr2_interface__msg__PINFSafetyInput__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__PINFSafetyInput__Sequence * array = (asystr2_interface__msg__PINFSafetyInput__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__PINFSafetyInput__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__PINFSafetyInput__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__PINFSafetyInput__Sequence__destroy(asystr2_interface__msg__PINFSafetyInput__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__PINFSafetyInput__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__PINFSafetyInput__Sequence__are_equal(const asystr2_interface__msg__PINFSafetyInput__Sequence * lhs, const asystr2_interface__msg__PINFSafetyInput__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__PINFSafetyInput__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__PINFSafetyInput__Sequence__copy(
  const asystr2_interface__msg__PINFSafetyInput__Sequence * input,
  asystr2_interface__msg__PINFSafetyInput__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__PINFSafetyInput);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__PINFSafetyInput * data =
      (asystr2_interface__msg__PINFSafetyInput *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__PINFSafetyInput__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__PINFSafetyInput__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__PINFSafetyInput__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
