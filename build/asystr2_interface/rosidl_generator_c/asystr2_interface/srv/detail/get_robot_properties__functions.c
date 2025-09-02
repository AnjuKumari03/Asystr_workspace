// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:srv/GetRobotProperties.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/srv/detail/get_robot_properties__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
asystr2_interface__srv__GetRobotProperties_Request__init(asystr2_interface__srv__GetRobotProperties_Request * msg)
{
  if (!msg) {
    return false;
  }
  // structure_needs_at_least_one_member
  return true;
}

void
asystr2_interface__srv__GetRobotProperties_Request__fini(asystr2_interface__srv__GetRobotProperties_Request * msg)
{
  if (!msg) {
    return;
  }
  // structure_needs_at_least_one_member
}

bool
asystr2_interface__srv__GetRobotProperties_Request__are_equal(const asystr2_interface__srv__GetRobotProperties_Request * lhs, const asystr2_interface__srv__GetRobotProperties_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // structure_needs_at_least_one_member
  if (lhs->structure_needs_at_least_one_member != rhs->structure_needs_at_least_one_member) {
    return false;
  }
  return true;
}

bool
asystr2_interface__srv__GetRobotProperties_Request__copy(
  const asystr2_interface__srv__GetRobotProperties_Request * input,
  asystr2_interface__srv__GetRobotProperties_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // structure_needs_at_least_one_member
  output->structure_needs_at_least_one_member = input->structure_needs_at_least_one_member;
  return true;
}

asystr2_interface__srv__GetRobotProperties_Request *
asystr2_interface__srv__GetRobotProperties_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__GetRobotProperties_Request * msg = (asystr2_interface__srv__GetRobotProperties_Request *)allocator.allocate(sizeof(asystr2_interface__srv__GetRobotProperties_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__srv__GetRobotProperties_Request));
  bool success = asystr2_interface__srv__GetRobotProperties_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__srv__GetRobotProperties_Request__destroy(asystr2_interface__srv__GetRobotProperties_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__srv__GetRobotProperties_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__srv__GetRobotProperties_Request__Sequence__init(asystr2_interface__srv__GetRobotProperties_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__GetRobotProperties_Request * data = NULL;

  if (size) {
    data = (asystr2_interface__srv__GetRobotProperties_Request *)allocator.zero_allocate(size, sizeof(asystr2_interface__srv__GetRobotProperties_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__srv__GetRobotProperties_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__srv__GetRobotProperties_Request__fini(&data[i - 1]);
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
asystr2_interface__srv__GetRobotProperties_Request__Sequence__fini(asystr2_interface__srv__GetRobotProperties_Request__Sequence * array)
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
      asystr2_interface__srv__GetRobotProperties_Request__fini(&array->data[i]);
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

asystr2_interface__srv__GetRobotProperties_Request__Sequence *
asystr2_interface__srv__GetRobotProperties_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__GetRobotProperties_Request__Sequence * array = (asystr2_interface__srv__GetRobotProperties_Request__Sequence *)allocator.allocate(sizeof(asystr2_interface__srv__GetRobotProperties_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__srv__GetRobotProperties_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__srv__GetRobotProperties_Request__Sequence__destroy(asystr2_interface__srv__GetRobotProperties_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__srv__GetRobotProperties_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__srv__GetRobotProperties_Request__Sequence__are_equal(const asystr2_interface__srv__GetRobotProperties_Request__Sequence * lhs, const asystr2_interface__srv__GetRobotProperties_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__srv__GetRobotProperties_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__srv__GetRobotProperties_Request__Sequence__copy(
  const asystr2_interface__srv__GetRobotProperties_Request__Sequence * input,
  asystr2_interface__srv__GetRobotProperties_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__srv__GetRobotProperties_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__srv__GetRobotProperties_Request * data =
      (asystr2_interface__srv__GetRobotProperties_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__srv__GetRobotProperties_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__srv__GetRobotProperties_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__srv__GetRobotProperties_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `dh_parameters`
// Member `mass_parameters`
// Member `length_parameters`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
asystr2_interface__srv__GetRobotProperties_Response__init(asystr2_interface__srv__GetRobotProperties_Response * msg)
{
  if (!msg) {
    return false;
  }
  // dh_parameters
  if (!rosidl_runtime_c__double__Sequence__init(&msg->dh_parameters, 0)) {
    asystr2_interface__srv__GetRobotProperties_Response__fini(msg);
    return false;
  }
  // mass_parameters
  if (!rosidl_runtime_c__double__Sequence__init(&msg->mass_parameters, 0)) {
    asystr2_interface__srv__GetRobotProperties_Response__fini(msg);
    return false;
  }
  // length_parameters
  if (!rosidl_runtime_c__double__Sequence__init(&msg->length_parameters, 0)) {
    asystr2_interface__srv__GetRobotProperties_Response__fini(msg);
    return false;
  }
  // gravity_parameter
  // min_j1
  // max_j1
  // vel_limit_j1
  // acc_limit_j1
  // jerk_limit_j1
  // min_j2
  // max_j2
  // vel_limit_j2
  // acc_limit_j2
  // jerk_limit_j2
  // min_j3
  // max_j3
  // vel_limit_j3
  // acc_limit_j3
  // jerk_limit_j3
  // min_j4
  // max_j4
  // vel_limit_j4
  // acc_limit_j4
  // jerk_limit_j4
  // min_j5
  // max_j5
  // vel_limit_j5
  // acc_limit_j5
  // jerk_limit_j5
  // min_j6
  // max_j6
  // vel_limit_j6
  // acc_limit_j6
  // jerk_limit_j6
  // min_x
  // max_x
  // min_y
  // max_y
  // min_z
  // max_z
  // max_end_effector_vel
  // max_end_effector_acc
  // max_end_effector_jerk
  // min_radius
  // max_radius
  return true;
}

void
asystr2_interface__srv__GetRobotProperties_Response__fini(asystr2_interface__srv__GetRobotProperties_Response * msg)
{
  if (!msg) {
    return;
  }
  // dh_parameters
  rosidl_runtime_c__double__Sequence__fini(&msg->dh_parameters);
  // mass_parameters
  rosidl_runtime_c__double__Sequence__fini(&msg->mass_parameters);
  // length_parameters
  rosidl_runtime_c__double__Sequence__fini(&msg->length_parameters);
  // gravity_parameter
  // min_j1
  // max_j1
  // vel_limit_j1
  // acc_limit_j1
  // jerk_limit_j1
  // min_j2
  // max_j2
  // vel_limit_j2
  // acc_limit_j2
  // jerk_limit_j2
  // min_j3
  // max_j3
  // vel_limit_j3
  // acc_limit_j3
  // jerk_limit_j3
  // min_j4
  // max_j4
  // vel_limit_j4
  // acc_limit_j4
  // jerk_limit_j4
  // min_j5
  // max_j5
  // vel_limit_j5
  // acc_limit_j5
  // jerk_limit_j5
  // min_j6
  // max_j6
  // vel_limit_j6
  // acc_limit_j6
  // jerk_limit_j6
  // min_x
  // max_x
  // min_y
  // max_y
  // min_z
  // max_z
  // max_end_effector_vel
  // max_end_effector_acc
  // max_end_effector_jerk
  // min_radius
  // max_radius
}

bool
asystr2_interface__srv__GetRobotProperties_Response__are_equal(const asystr2_interface__srv__GetRobotProperties_Response * lhs, const asystr2_interface__srv__GetRobotProperties_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // dh_parameters
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->dh_parameters), &(rhs->dh_parameters)))
  {
    return false;
  }
  // mass_parameters
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->mass_parameters), &(rhs->mass_parameters)))
  {
    return false;
  }
  // length_parameters
  if (!rosidl_runtime_c__double__Sequence__are_equal(
      &(lhs->length_parameters), &(rhs->length_parameters)))
  {
    return false;
  }
  // gravity_parameter
  if (lhs->gravity_parameter != rhs->gravity_parameter) {
    return false;
  }
  // min_j1
  if (lhs->min_j1 != rhs->min_j1) {
    return false;
  }
  // max_j1
  if (lhs->max_j1 != rhs->max_j1) {
    return false;
  }
  // vel_limit_j1
  if (lhs->vel_limit_j1 != rhs->vel_limit_j1) {
    return false;
  }
  // acc_limit_j1
  if (lhs->acc_limit_j1 != rhs->acc_limit_j1) {
    return false;
  }
  // jerk_limit_j1
  if (lhs->jerk_limit_j1 != rhs->jerk_limit_j1) {
    return false;
  }
  // min_j2
  if (lhs->min_j2 != rhs->min_j2) {
    return false;
  }
  // max_j2
  if (lhs->max_j2 != rhs->max_j2) {
    return false;
  }
  // vel_limit_j2
  if (lhs->vel_limit_j2 != rhs->vel_limit_j2) {
    return false;
  }
  // acc_limit_j2
  if (lhs->acc_limit_j2 != rhs->acc_limit_j2) {
    return false;
  }
  // jerk_limit_j2
  if (lhs->jerk_limit_j2 != rhs->jerk_limit_j2) {
    return false;
  }
  // min_j3
  if (lhs->min_j3 != rhs->min_j3) {
    return false;
  }
  // max_j3
  if (lhs->max_j3 != rhs->max_j3) {
    return false;
  }
  // vel_limit_j3
  if (lhs->vel_limit_j3 != rhs->vel_limit_j3) {
    return false;
  }
  // acc_limit_j3
  if (lhs->acc_limit_j3 != rhs->acc_limit_j3) {
    return false;
  }
  // jerk_limit_j3
  if (lhs->jerk_limit_j3 != rhs->jerk_limit_j3) {
    return false;
  }
  // min_j4
  if (lhs->min_j4 != rhs->min_j4) {
    return false;
  }
  // max_j4
  if (lhs->max_j4 != rhs->max_j4) {
    return false;
  }
  // vel_limit_j4
  if (lhs->vel_limit_j4 != rhs->vel_limit_j4) {
    return false;
  }
  // acc_limit_j4
  if (lhs->acc_limit_j4 != rhs->acc_limit_j4) {
    return false;
  }
  // jerk_limit_j4
  if (lhs->jerk_limit_j4 != rhs->jerk_limit_j4) {
    return false;
  }
  // min_j5
  if (lhs->min_j5 != rhs->min_j5) {
    return false;
  }
  // max_j5
  if (lhs->max_j5 != rhs->max_j5) {
    return false;
  }
  // vel_limit_j5
  if (lhs->vel_limit_j5 != rhs->vel_limit_j5) {
    return false;
  }
  // acc_limit_j5
  if (lhs->acc_limit_j5 != rhs->acc_limit_j5) {
    return false;
  }
  // jerk_limit_j5
  if (lhs->jerk_limit_j5 != rhs->jerk_limit_j5) {
    return false;
  }
  // min_j6
  if (lhs->min_j6 != rhs->min_j6) {
    return false;
  }
  // max_j6
  if (lhs->max_j6 != rhs->max_j6) {
    return false;
  }
  // vel_limit_j6
  if (lhs->vel_limit_j6 != rhs->vel_limit_j6) {
    return false;
  }
  // acc_limit_j6
  if (lhs->acc_limit_j6 != rhs->acc_limit_j6) {
    return false;
  }
  // jerk_limit_j6
  if (lhs->jerk_limit_j6 != rhs->jerk_limit_j6) {
    return false;
  }
  // min_x
  if (lhs->min_x != rhs->min_x) {
    return false;
  }
  // max_x
  if (lhs->max_x != rhs->max_x) {
    return false;
  }
  // min_y
  if (lhs->min_y != rhs->min_y) {
    return false;
  }
  // max_y
  if (lhs->max_y != rhs->max_y) {
    return false;
  }
  // min_z
  if (lhs->min_z != rhs->min_z) {
    return false;
  }
  // max_z
  if (lhs->max_z != rhs->max_z) {
    return false;
  }
  // max_end_effector_vel
  if (lhs->max_end_effector_vel != rhs->max_end_effector_vel) {
    return false;
  }
  // max_end_effector_acc
  if (lhs->max_end_effector_acc != rhs->max_end_effector_acc) {
    return false;
  }
  // max_end_effector_jerk
  if (lhs->max_end_effector_jerk != rhs->max_end_effector_jerk) {
    return false;
  }
  // min_radius
  if (lhs->min_radius != rhs->min_radius) {
    return false;
  }
  // max_radius
  if (lhs->max_radius != rhs->max_radius) {
    return false;
  }
  return true;
}

bool
asystr2_interface__srv__GetRobotProperties_Response__copy(
  const asystr2_interface__srv__GetRobotProperties_Response * input,
  asystr2_interface__srv__GetRobotProperties_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // dh_parameters
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->dh_parameters), &(output->dh_parameters)))
  {
    return false;
  }
  // mass_parameters
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->mass_parameters), &(output->mass_parameters)))
  {
    return false;
  }
  // length_parameters
  if (!rosidl_runtime_c__double__Sequence__copy(
      &(input->length_parameters), &(output->length_parameters)))
  {
    return false;
  }
  // gravity_parameter
  output->gravity_parameter = input->gravity_parameter;
  // min_j1
  output->min_j1 = input->min_j1;
  // max_j1
  output->max_j1 = input->max_j1;
  // vel_limit_j1
  output->vel_limit_j1 = input->vel_limit_j1;
  // acc_limit_j1
  output->acc_limit_j1 = input->acc_limit_j1;
  // jerk_limit_j1
  output->jerk_limit_j1 = input->jerk_limit_j1;
  // min_j2
  output->min_j2 = input->min_j2;
  // max_j2
  output->max_j2 = input->max_j2;
  // vel_limit_j2
  output->vel_limit_j2 = input->vel_limit_j2;
  // acc_limit_j2
  output->acc_limit_j2 = input->acc_limit_j2;
  // jerk_limit_j2
  output->jerk_limit_j2 = input->jerk_limit_j2;
  // min_j3
  output->min_j3 = input->min_j3;
  // max_j3
  output->max_j3 = input->max_j3;
  // vel_limit_j3
  output->vel_limit_j3 = input->vel_limit_j3;
  // acc_limit_j3
  output->acc_limit_j3 = input->acc_limit_j3;
  // jerk_limit_j3
  output->jerk_limit_j3 = input->jerk_limit_j3;
  // min_j4
  output->min_j4 = input->min_j4;
  // max_j4
  output->max_j4 = input->max_j4;
  // vel_limit_j4
  output->vel_limit_j4 = input->vel_limit_j4;
  // acc_limit_j4
  output->acc_limit_j4 = input->acc_limit_j4;
  // jerk_limit_j4
  output->jerk_limit_j4 = input->jerk_limit_j4;
  // min_j5
  output->min_j5 = input->min_j5;
  // max_j5
  output->max_j5 = input->max_j5;
  // vel_limit_j5
  output->vel_limit_j5 = input->vel_limit_j5;
  // acc_limit_j5
  output->acc_limit_j5 = input->acc_limit_j5;
  // jerk_limit_j5
  output->jerk_limit_j5 = input->jerk_limit_j5;
  // min_j6
  output->min_j6 = input->min_j6;
  // max_j6
  output->max_j6 = input->max_j6;
  // vel_limit_j6
  output->vel_limit_j6 = input->vel_limit_j6;
  // acc_limit_j6
  output->acc_limit_j6 = input->acc_limit_j6;
  // jerk_limit_j6
  output->jerk_limit_j6 = input->jerk_limit_j6;
  // min_x
  output->min_x = input->min_x;
  // max_x
  output->max_x = input->max_x;
  // min_y
  output->min_y = input->min_y;
  // max_y
  output->max_y = input->max_y;
  // min_z
  output->min_z = input->min_z;
  // max_z
  output->max_z = input->max_z;
  // max_end_effector_vel
  output->max_end_effector_vel = input->max_end_effector_vel;
  // max_end_effector_acc
  output->max_end_effector_acc = input->max_end_effector_acc;
  // max_end_effector_jerk
  output->max_end_effector_jerk = input->max_end_effector_jerk;
  // min_radius
  output->min_radius = input->min_radius;
  // max_radius
  output->max_radius = input->max_radius;
  return true;
}

asystr2_interface__srv__GetRobotProperties_Response *
asystr2_interface__srv__GetRobotProperties_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__GetRobotProperties_Response * msg = (asystr2_interface__srv__GetRobotProperties_Response *)allocator.allocate(sizeof(asystr2_interface__srv__GetRobotProperties_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__srv__GetRobotProperties_Response));
  bool success = asystr2_interface__srv__GetRobotProperties_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__srv__GetRobotProperties_Response__destroy(asystr2_interface__srv__GetRobotProperties_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__srv__GetRobotProperties_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__srv__GetRobotProperties_Response__Sequence__init(asystr2_interface__srv__GetRobotProperties_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__GetRobotProperties_Response * data = NULL;

  if (size) {
    data = (asystr2_interface__srv__GetRobotProperties_Response *)allocator.zero_allocate(size, sizeof(asystr2_interface__srv__GetRobotProperties_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__srv__GetRobotProperties_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__srv__GetRobotProperties_Response__fini(&data[i - 1]);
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
asystr2_interface__srv__GetRobotProperties_Response__Sequence__fini(asystr2_interface__srv__GetRobotProperties_Response__Sequence * array)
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
      asystr2_interface__srv__GetRobotProperties_Response__fini(&array->data[i]);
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

asystr2_interface__srv__GetRobotProperties_Response__Sequence *
asystr2_interface__srv__GetRobotProperties_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__srv__GetRobotProperties_Response__Sequence * array = (asystr2_interface__srv__GetRobotProperties_Response__Sequence *)allocator.allocate(sizeof(asystr2_interface__srv__GetRobotProperties_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__srv__GetRobotProperties_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__srv__GetRobotProperties_Response__Sequence__destroy(asystr2_interface__srv__GetRobotProperties_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__srv__GetRobotProperties_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__srv__GetRobotProperties_Response__Sequence__are_equal(const asystr2_interface__srv__GetRobotProperties_Response__Sequence * lhs, const asystr2_interface__srv__GetRobotProperties_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__srv__GetRobotProperties_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__srv__GetRobotProperties_Response__Sequence__copy(
  const asystr2_interface__srv__GetRobotProperties_Response__Sequence * input,
  asystr2_interface__srv__GetRobotProperties_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__srv__GetRobotProperties_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__srv__GetRobotProperties_Response * data =
      (asystr2_interface__srv__GetRobotProperties_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__srv__GetRobotProperties_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__srv__GetRobotProperties_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__srv__GetRobotProperties_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
