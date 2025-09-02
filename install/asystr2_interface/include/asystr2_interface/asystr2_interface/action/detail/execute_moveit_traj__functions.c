// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:action/ExecuteMoveitTraj.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/action/detail/execute_moveit_traj__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `traj_name`
#include "rosidl_runtime_c/string_functions.h"

bool
asystr2_interface__action__ExecuteMoveitTraj_Goal__init(asystr2_interface__action__ExecuteMoveitTraj_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // traj_name
  if (!rosidl_runtime_c__String__init(&msg->traj_name)) {
    asystr2_interface__action__ExecuteMoveitTraj_Goal__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Goal__fini(asystr2_interface__action__ExecuteMoveitTraj_Goal * msg)
{
  if (!msg) {
    return;
  }
  // traj_name
  rosidl_runtime_c__String__fini(&msg->traj_name);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Goal__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_Goal * lhs, const asystr2_interface__action__ExecuteMoveitTraj_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // traj_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->traj_name), &(rhs->traj_name)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Goal__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_Goal * input,
  asystr2_interface__action__ExecuteMoveitTraj_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // traj_name
  if (!rosidl_runtime_c__String__copy(
      &(input->traj_name), &(output->traj_name)))
  {
    return false;
  }
  return true;
}

asystr2_interface__action__ExecuteMoveitTraj_Goal *
asystr2_interface__action__ExecuteMoveitTraj_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Goal * msg = (asystr2_interface__action__ExecuteMoveitTraj_Goal *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__action__ExecuteMoveitTraj_Goal));
  bool success = asystr2_interface__action__ExecuteMoveitTraj_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Goal__destroy(asystr2_interface__action__ExecuteMoveitTraj_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__action__ExecuteMoveitTraj_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence__init(asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Goal * data = NULL;

  if (size) {
    data = (asystr2_interface__action__ExecuteMoveitTraj_Goal *)allocator.zero_allocate(size, sizeof(asystr2_interface__action__ExecuteMoveitTraj_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__action__ExecuteMoveitTraj_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__action__ExecuteMoveitTraj_Goal__fini(&data[i - 1]);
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
asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence__fini(asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence * array)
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
      asystr2_interface__action__ExecuteMoveitTraj_Goal__fini(&array->data[i]);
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

asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence *
asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence * array = (asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence__destroy(asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence * lhs, const asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence * input,
  asystr2_interface__action__ExecuteMoveitTraj_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__action__ExecuteMoveitTraj_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__action__ExecuteMoveitTraj_Goal * data =
      (asystr2_interface__action__ExecuteMoveitTraj_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__action__ExecuteMoveitTraj_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__action__ExecuteMoveitTraj_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `status`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
asystr2_interface__action__ExecuteMoveitTraj_Result__init(asystr2_interface__action__ExecuteMoveitTraj_Result * msg)
{
  if (!msg) {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__init(&msg->status)) {
    asystr2_interface__action__ExecuteMoveitTraj_Result__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Result__fini(asystr2_interface__action__ExecuteMoveitTraj_Result * msg)
{
  if (!msg) {
    return;
  }
  // status
  rosidl_runtime_c__String__fini(&msg->status);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Result__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_Result * lhs, const asystr2_interface__action__ExecuteMoveitTraj_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status), &(rhs->status)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Result__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_Result * input,
  asystr2_interface__action__ExecuteMoveitTraj_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__copy(
      &(input->status), &(output->status)))
  {
    return false;
  }
  return true;
}

asystr2_interface__action__ExecuteMoveitTraj_Result *
asystr2_interface__action__ExecuteMoveitTraj_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Result * msg = (asystr2_interface__action__ExecuteMoveitTraj_Result *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__action__ExecuteMoveitTraj_Result));
  bool success = asystr2_interface__action__ExecuteMoveitTraj_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Result__destroy(asystr2_interface__action__ExecuteMoveitTraj_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__action__ExecuteMoveitTraj_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence__init(asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Result * data = NULL;

  if (size) {
    data = (asystr2_interface__action__ExecuteMoveitTraj_Result *)allocator.zero_allocate(size, sizeof(asystr2_interface__action__ExecuteMoveitTraj_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__action__ExecuteMoveitTraj_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__action__ExecuteMoveitTraj_Result__fini(&data[i - 1]);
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
asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence__fini(asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence * array)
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
      asystr2_interface__action__ExecuteMoveitTraj_Result__fini(&array->data[i]);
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

asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence *
asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence * array = (asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence__destroy(asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence * lhs, const asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence * input,
  asystr2_interface__action__ExecuteMoveitTraj_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__action__ExecuteMoveitTraj_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__action__ExecuteMoveitTraj_Result * data =
      (asystr2_interface__action__ExecuteMoveitTraj_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__action__ExecuteMoveitTraj_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__action__ExecuteMoveitTraj_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
asystr2_interface__action__ExecuteMoveitTraj_Feedback__init(asystr2_interface__action__ExecuteMoveitTraj_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // current_position
  return true;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Feedback__fini(asystr2_interface__action__ExecuteMoveitTraj_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // current_position
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Feedback__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_Feedback * lhs, const asystr2_interface__action__ExecuteMoveitTraj_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // current_position
  if (lhs->current_position != rhs->current_position) {
    return false;
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Feedback__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_Feedback * input,
  asystr2_interface__action__ExecuteMoveitTraj_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // current_position
  output->current_position = input->current_position;
  return true;
}

asystr2_interface__action__ExecuteMoveitTraj_Feedback *
asystr2_interface__action__ExecuteMoveitTraj_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Feedback * msg = (asystr2_interface__action__ExecuteMoveitTraj_Feedback *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__action__ExecuteMoveitTraj_Feedback));
  bool success = asystr2_interface__action__ExecuteMoveitTraj_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Feedback__destroy(asystr2_interface__action__ExecuteMoveitTraj_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__action__ExecuteMoveitTraj_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence__init(asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Feedback * data = NULL;

  if (size) {
    data = (asystr2_interface__action__ExecuteMoveitTraj_Feedback *)allocator.zero_allocate(size, sizeof(asystr2_interface__action__ExecuteMoveitTraj_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__action__ExecuteMoveitTraj_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__action__ExecuteMoveitTraj_Feedback__fini(&data[i - 1]);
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
asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence__fini(asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence * array)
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
      asystr2_interface__action__ExecuteMoveitTraj_Feedback__fini(&array->data[i]);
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

asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence *
asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence * array = (asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence__destroy(asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence * lhs, const asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence * input,
  asystr2_interface__action__ExecuteMoveitTraj_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__action__ExecuteMoveitTraj_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__action__ExecuteMoveitTraj_Feedback * data =
      (asystr2_interface__action__ExecuteMoveitTraj_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__action__ExecuteMoveitTraj_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__action__ExecuteMoveitTraj_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "asystr2_interface/action/detail/execute_moveit_traj__functions.h"

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__init(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!asystr2_interface__action__ExecuteMoveitTraj_Goal__init(&msg->goal)) {
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__fini(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  asystr2_interface__action__ExecuteMoveitTraj_Goal__fini(&msg->goal);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * lhs, const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!asystr2_interface__action__ExecuteMoveitTraj_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * input,
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!asystr2_interface__action__ExecuteMoveitTraj_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request *
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * msg = (asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request));
  bool success = asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__destroy(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence__init(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * data = NULL;

  if (size) {
    data = (asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request *)allocator.zero_allocate(size, sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__fini(&data[i - 1]);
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
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence__fini(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence * array)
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
      asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__fini(&array->data[i]);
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

asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence *
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence * array = (asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence__destroy(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence * lhs, const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence * input,
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request * data =
      (asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__init(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__fini(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * lhs, const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * input,
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response *
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * msg = (asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response));
  bool success = asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__destroy(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence__init(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * data = NULL;

  if (size) {
    data = (asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response *)allocator.zero_allocate(size, sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__fini(&data[i - 1]);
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
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence__fini(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence * array)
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
      asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__fini(&array->data[i]);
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

asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence *
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence * array = (asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence__destroy(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence * lhs, const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence * input,
  asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response * data =
      (asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__init(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__fini(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * lhs, const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * input,
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request *
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * msg = (asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request));
  bool success = asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__destroy(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence__init(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * data = NULL;

  if (size) {
    data = (asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request *)allocator.zero_allocate(size, sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__fini(&data[i - 1]);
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
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence__fini(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence * array)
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
      asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__fini(&array->data[i]);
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

asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence *
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence * array = (asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence__destroy(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence * lhs, const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence * input,
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request * data =
      (asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "asystr2_interface/action/detail/execute_moveit_traj__functions.h"

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__init(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!asystr2_interface__action__ExecuteMoveitTraj_Result__init(&msg->result)) {
    asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__fini(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  asystr2_interface__action__ExecuteMoveitTraj_Result__fini(&msg->result);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * lhs, const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!asystr2_interface__action__ExecuteMoveitTraj_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * input,
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!asystr2_interface__action__ExecuteMoveitTraj_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response *
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * msg = (asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response));
  bool success = asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__destroy(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence__init(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * data = NULL;

  if (size) {
    data = (asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response *)allocator.zero_allocate(size, sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__fini(&data[i - 1]);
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
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence__fini(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence * array)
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
      asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__fini(&array->data[i]);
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

asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence *
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence * array = (asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence__destroy(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence * lhs, const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence * input,
  asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response * data =
      (asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "asystr2_interface/action/detail/execute_moveit_traj__functions.h"

bool
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__init(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!asystr2_interface__action__ExecuteMoveitTraj_Feedback__init(&msg->feedback)) {
    asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__fini(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  asystr2_interface__action__ExecuteMoveitTraj_Feedback__fini(&msg->feedback);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * lhs, const asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!asystr2_interface__action__ExecuteMoveitTraj_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * input,
  asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!asystr2_interface__action__ExecuteMoveitTraj_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage *
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * msg = (asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage));
  bool success = asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__destroy(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence__init(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * data = NULL;

  if (size) {
    data = (asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage *)allocator.zero_allocate(size, sizeof(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__fini(&data[i - 1]);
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
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence__fini(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence * array)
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
      asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__fini(&array->data[i]);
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

asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence *
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence * array = (asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence *)allocator.allocate(sizeof(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence__destroy(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence__are_equal(const asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence * lhs, const asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence__copy(
  const asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence * input,
  asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage * data =
      (asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__action__ExecuteMoveitTraj_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
