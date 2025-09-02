// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/TINFDigitalInputOutput.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/tinf_digital_input_output__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asystr2_interface__msg__TINFDigitalInputOutput__init(asystr2_interface__msg__TINFDigitalInputOutput * msg)
{
  if (!msg) {
    return false;
  }
  // digital_input_output_1
  // digital_input_output_2
  // digital_input_output_3
  // digital_input_output_4
  // digital_input_output_5
  // digital_input_output_6
  // digital_input_output_7
  // digital_input_output_8
  return true;
}

void
asystr2_interface__msg__TINFDigitalInputOutput__fini(asystr2_interface__msg__TINFDigitalInputOutput * msg)
{
  if (!msg) {
    return;
  }
  // digital_input_output_1
  // digital_input_output_2
  // digital_input_output_3
  // digital_input_output_4
  // digital_input_output_5
  // digital_input_output_6
  // digital_input_output_7
  // digital_input_output_8
}

bool
asystr2_interface__msg__TINFDigitalInputOutput__are_equal(const asystr2_interface__msg__TINFDigitalInputOutput * lhs, const asystr2_interface__msg__TINFDigitalInputOutput * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // digital_input_output_1
  if (lhs->digital_input_output_1 != rhs->digital_input_output_1) {
    return false;
  }
  // digital_input_output_2
  if (lhs->digital_input_output_2 != rhs->digital_input_output_2) {
    return false;
  }
  // digital_input_output_3
  if (lhs->digital_input_output_3 != rhs->digital_input_output_3) {
    return false;
  }
  // digital_input_output_4
  if (lhs->digital_input_output_4 != rhs->digital_input_output_4) {
    return false;
  }
  // digital_input_output_5
  if (lhs->digital_input_output_5 != rhs->digital_input_output_5) {
    return false;
  }
  // digital_input_output_6
  if (lhs->digital_input_output_6 != rhs->digital_input_output_6) {
    return false;
  }
  // digital_input_output_7
  if (lhs->digital_input_output_7 != rhs->digital_input_output_7) {
    return false;
  }
  // digital_input_output_8
  if (lhs->digital_input_output_8 != rhs->digital_input_output_8) {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__TINFDigitalInputOutput__copy(
  const asystr2_interface__msg__TINFDigitalInputOutput * input,
  asystr2_interface__msg__TINFDigitalInputOutput * output)
{
  if (!input || !output) {
    return false;
  }
  // digital_input_output_1
  output->digital_input_output_1 = input->digital_input_output_1;
  // digital_input_output_2
  output->digital_input_output_2 = input->digital_input_output_2;
  // digital_input_output_3
  output->digital_input_output_3 = input->digital_input_output_3;
  // digital_input_output_4
  output->digital_input_output_4 = input->digital_input_output_4;
  // digital_input_output_5
  output->digital_input_output_5 = input->digital_input_output_5;
  // digital_input_output_6
  output->digital_input_output_6 = input->digital_input_output_6;
  // digital_input_output_7
  output->digital_input_output_7 = input->digital_input_output_7;
  // digital_input_output_8
  output->digital_input_output_8 = input->digital_input_output_8;
  return true;
}

asystr2_interface__msg__TINFDigitalInputOutput *
asystr2_interface__msg__TINFDigitalInputOutput__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__TINFDigitalInputOutput * msg = (asystr2_interface__msg__TINFDigitalInputOutput *)allocator.allocate(sizeof(asystr2_interface__msg__TINFDigitalInputOutput), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__TINFDigitalInputOutput));
  bool success = asystr2_interface__msg__TINFDigitalInputOutput__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__TINFDigitalInputOutput__destroy(asystr2_interface__msg__TINFDigitalInputOutput * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__TINFDigitalInputOutput__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__TINFDigitalInputOutput__Sequence__init(asystr2_interface__msg__TINFDigitalInputOutput__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__TINFDigitalInputOutput * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__TINFDigitalInputOutput *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__TINFDigitalInputOutput), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__TINFDigitalInputOutput__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__TINFDigitalInputOutput__fini(&data[i - 1]);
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
asystr2_interface__msg__TINFDigitalInputOutput__Sequence__fini(asystr2_interface__msg__TINFDigitalInputOutput__Sequence * array)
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
      asystr2_interface__msg__TINFDigitalInputOutput__fini(&array->data[i]);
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

asystr2_interface__msg__TINFDigitalInputOutput__Sequence *
asystr2_interface__msg__TINFDigitalInputOutput__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__TINFDigitalInputOutput__Sequence * array = (asystr2_interface__msg__TINFDigitalInputOutput__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__TINFDigitalInputOutput__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__TINFDigitalInputOutput__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__TINFDigitalInputOutput__Sequence__destroy(asystr2_interface__msg__TINFDigitalInputOutput__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__TINFDigitalInputOutput__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__TINFDigitalInputOutput__Sequence__are_equal(const asystr2_interface__msg__TINFDigitalInputOutput__Sequence * lhs, const asystr2_interface__msg__TINFDigitalInputOutput__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__TINFDigitalInputOutput__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__TINFDigitalInputOutput__Sequence__copy(
  const asystr2_interface__msg__TINFDigitalInputOutput__Sequence * input,
  asystr2_interface__msg__TINFDigitalInputOutput__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__TINFDigitalInputOutput);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__TINFDigitalInputOutput * data =
      (asystr2_interface__msg__TINFDigitalInputOutput *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__TINFDigitalInputOutput__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__TINFDigitalInputOutput__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__TINFDigitalInputOutput__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
