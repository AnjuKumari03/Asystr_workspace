// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:srv/ConfigPINFDigitalInputOutput.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/srv/detail/config_pinf_digital_input_output__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `pinf_digital_input_output`
#include "asystr2_interface/msg/detail/pinf_digital_input_output__functions.h"

bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__init(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * msg)
{
  if (!msg) {
    return false;
  }
  // pinf_digital_input_output
  if (!asystr2_interface__msg__PINFDigitalInputOutput__init(&msg->pinf_digital_input_output)) {
    asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__fini(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * msg)
{
  if (!msg) {
    return;
  }
  // pinf_digital_input_output
  asystr2_interface__msg__PINFDigitalInputOutput__fini(&msg->pinf_digital_input_output);
}

bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__are_equal(const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * lhs, const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // pinf_digital_input_output
  if (!asystr2_interface__msg__PINFDigitalInputOutput__are_equal(
      &(lhs->pinf_digital_input_output), &(rhs->pinf_digital_input_output)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__copy(
  const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * input,
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // pinf_digital_input_output
  if (!asystr2_interface__msg__PINFDigitalInputOutput__copy(
      &(input->pinf_digital_input_output), &(output->pinf_digital_input_output)))
  {
    return false;
  }
  return true;
}

asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request *
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * msg = (asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request *)allocator.allocate(sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request));
  bool success = asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__destroy(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence__init(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * data = NULL;

  if (size) {
    data = (asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request *)allocator.zero_allocate(size, sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__fini(&data[i - 1]);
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
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence__fini(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence * array)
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
      asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__fini(&array->data[i]);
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

asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence *
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence * array = (asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence *)allocator.allocate(sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence__destroy(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence__are_equal(const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence * lhs, const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence__copy(
  const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence * input,
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request * data =
      (asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__srv__ConfigPINFDigitalInputOutput_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__init(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  return true;
}

void
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__fini(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
}

bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__are_equal(const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * lhs, const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * rhs)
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
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__copy(
  const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * input,
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  return true;
}

asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response *
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * msg = (asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response *)allocator.allocate(sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response));
  bool success = asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__destroy(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence__init(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * data = NULL;

  if (size) {
    data = (asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response *)allocator.zero_allocate(size, sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__fini(&data[i - 1]);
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
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence__fini(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence * array)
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
      asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__fini(&array->data[i]);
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

asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence *
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence * array = (asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence *)allocator.allocate(sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence__destroy(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence__are_equal(const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence * lhs, const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence__copy(
  const asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence * input,
  asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response * data =
      (asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__srv__ConfigPINFDigitalInputOutput_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
