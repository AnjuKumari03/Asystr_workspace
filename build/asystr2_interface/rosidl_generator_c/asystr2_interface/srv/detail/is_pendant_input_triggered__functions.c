// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:srv/IsPendantInputTriggered.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/srv/detail/is_pendant_input_triggered__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `pendant_button_name`
#include "rosidl_runtime_c/string_functions.h"

bool
asystr2_interface__srv__IsPendantInputTriggered_Request__init(asystr2_interface__srv__IsPendantInputTriggered_Request * msg)
{
  if (!msg) {
    return false;
  }
  // pendant_button_name
  if (!rosidl_runtime_c__String__init(&msg->pendant_button_name)) {
    asystr2_interface__srv__IsPendantInputTriggered_Request__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__srv__IsPendantInputTriggered_Request__fini(asystr2_interface__srv__IsPendantInputTriggered_Request * msg)
{
  if (!msg) {
    return;
  }
  // pendant_button_name
  rosidl_runtime_c__String__fini(&msg->pendant_button_name);
}

bool
asystr2_interface__srv__IsPendantInputTriggered_Request__are_equal(const asystr2_interface__srv__IsPendantInputTriggered_Request * lhs, const asystr2_interface__srv__IsPendantInputTriggered_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // pendant_button_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->pendant_button_name), &(rhs->pendant_button_name)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__srv__IsPendantInputTriggered_Request__copy(
  const asystr2_interface__srv__IsPendantInputTriggered_Request * input,
  asystr2_interface__srv__IsPendantInputTriggered_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // pendant_button_name
  if (!rosidl_runtime_c__String__copy(
      &(input->pendant_button_name), &(output->pendant_button_name)))
  {
    return false;
  }
  return true;
}

asystr2_interface__srv__IsPendantInputTriggered_Request *
asystr2_interface__srv__IsPendantInputTriggered_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__IsPendantInputTriggered_Request * msg = (asystr2_interface__srv__IsPendantInputTriggered_Request *)allocator.allocate(sizeof(asystr2_interface__srv__IsPendantInputTriggered_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__srv__IsPendantInputTriggered_Request));
  bool success = asystr2_interface__srv__IsPendantInputTriggered_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__srv__IsPendantInputTriggered_Request__destroy(asystr2_interface__srv__IsPendantInputTriggered_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__srv__IsPendantInputTriggered_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence__init(asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__IsPendantInputTriggered_Request * data = NULL;

  if (size) {
    data = (asystr2_interface__srv__IsPendantInputTriggered_Request *)allocator.zero_allocate(size, sizeof(asystr2_interface__srv__IsPendantInputTriggered_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__srv__IsPendantInputTriggered_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__srv__IsPendantInputTriggered_Request__fini(&data[i - 1]);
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
asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence__fini(asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence * array)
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
      asystr2_interface__srv__IsPendantInputTriggered_Request__fini(&array->data[i]);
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

asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence *
asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence * array = (asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence *)allocator.allocate(sizeof(asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence__destroy(asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence__are_equal(const asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence * lhs, const asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__srv__IsPendantInputTriggered_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence__copy(
  const asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence * input,
  asystr2_interface__srv__IsPendantInputTriggered_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__srv__IsPendantInputTriggered_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__srv__IsPendantInputTriggered_Request * data =
      (asystr2_interface__srv__IsPendantInputTriggered_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__srv__IsPendantInputTriggered_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__srv__IsPendantInputTriggered_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__srv__IsPendantInputTriggered_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
asystr2_interface__srv__IsPendantInputTriggered_Response__init(asystr2_interface__srv__IsPendantInputTriggered_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  return true;
}

void
asystr2_interface__srv__IsPendantInputTriggered_Response__fini(asystr2_interface__srv__IsPendantInputTriggered_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
}

bool
asystr2_interface__srv__IsPendantInputTriggered_Response__are_equal(const asystr2_interface__srv__IsPendantInputTriggered_Response * lhs, const asystr2_interface__srv__IsPendantInputTriggered_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  return true;
}

bool
asystr2_interface__srv__IsPendantInputTriggered_Response__copy(
  const asystr2_interface__srv__IsPendantInputTriggered_Response * input,
  asystr2_interface__srv__IsPendantInputTriggered_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  return true;
}

asystr2_interface__srv__IsPendantInputTriggered_Response *
asystr2_interface__srv__IsPendantInputTriggered_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__IsPendantInputTriggered_Response * msg = (asystr2_interface__srv__IsPendantInputTriggered_Response *)allocator.allocate(sizeof(asystr2_interface__srv__IsPendantInputTriggered_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__srv__IsPendantInputTriggered_Response));
  bool success = asystr2_interface__srv__IsPendantInputTriggered_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__srv__IsPendantInputTriggered_Response__destroy(asystr2_interface__srv__IsPendantInputTriggered_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__srv__IsPendantInputTriggered_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence__init(asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__IsPendantInputTriggered_Response * data = NULL;

  if (size) {
    data = (asystr2_interface__srv__IsPendantInputTriggered_Response *)allocator.zero_allocate(size, sizeof(asystr2_interface__srv__IsPendantInputTriggered_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__srv__IsPendantInputTriggered_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__srv__IsPendantInputTriggered_Response__fini(&data[i - 1]);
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
asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence__fini(asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence * array)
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
      asystr2_interface__srv__IsPendantInputTriggered_Response__fini(&array->data[i]);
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

asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence *
asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence * array = (asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence *)allocator.allocate(sizeof(asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence__destroy(asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence__are_equal(const asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence * lhs, const asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__srv__IsPendantInputTriggered_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence__copy(
  const asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence * input,
  asystr2_interface__srv__IsPendantInputTriggered_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__srv__IsPendantInputTriggered_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__srv__IsPendantInputTriggered_Response * data =
      (asystr2_interface__srv__IsPendantInputTriggered_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__srv__IsPendantInputTriggered_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__srv__IsPendantInputTriggered_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__srv__IsPendantInputTriggered_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
