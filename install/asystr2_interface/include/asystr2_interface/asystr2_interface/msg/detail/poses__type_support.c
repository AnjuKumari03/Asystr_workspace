// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from asystr2_interface:msg/Poses.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "asystr2_interface/msg/detail/poses__rosidl_typesupport_introspection_c.h"
#include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "asystr2_interface/msg/detail/poses__functions.h"
#include "asystr2_interface/msg/detail/poses__struct.h"


// Include directives for member types
// Member `poses`
#include "asystr2_interface/msg/pose.h"
// Member `poses`
#include "asystr2_interface/msg/detail/pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__msg__Poses__init(message_memory);
}

void asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_fini_function(void * message_memory)
{
  asystr2_interface__msg__Poses__fini(message_memory);
}

size_t asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__size_function__Poses__poses(
  const void * untyped_member)
{
  const asystr2_interface__msg__Pose__Sequence * member =
    (const asystr2_interface__msg__Pose__Sequence *)(untyped_member);
  return member->size;
}

const void * asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__get_const_function__Poses__poses(
  const void * untyped_member, size_t index)
{
  const asystr2_interface__msg__Pose__Sequence * member =
    (const asystr2_interface__msg__Pose__Sequence *)(untyped_member);
  return &member->data[index];
}

void * asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__get_function__Poses__poses(
  void * untyped_member, size_t index)
{
  asystr2_interface__msg__Pose__Sequence * member =
    (asystr2_interface__msg__Pose__Sequence *)(untyped_member);
  return &member->data[index];
}

void asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__fetch_function__Poses__poses(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const asystr2_interface__msg__Pose * item =
    ((const asystr2_interface__msg__Pose *)
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__get_const_function__Poses__poses(untyped_member, index));
  asystr2_interface__msg__Pose * value =
    (asystr2_interface__msg__Pose *)(untyped_value);
  *value = *item;
}

void asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__assign_function__Poses__poses(
  void * untyped_member, size_t index, const void * untyped_value)
{
  asystr2_interface__msg__Pose * item =
    ((asystr2_interface__msg__Pose *)
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__get_function__Poses__poses(untyped_member, index));
  const asystr2_interface__msg__Pose * value =
    (const asystr2_interface__msg__Pose *)(untyped_value);
  *item = *value;
}

bool asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__resize_function__Poses__poses(
  void * untyped_member, size_t size)
{
  asystr2_interface__msg__Pose__Sequence * member =
    (asystr2_interface__msg__Pose__Sequence *)(untyped_member);
  asystr2_interface__msg__Pose__Sequence__fini(member);
  return asystr2_interface__msg__Pose__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_member_array[1] = {
  {
    "poses",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__msg__Poses, poses),  // bytes offset in struct
    NULL,  // default value
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__size_function__Poses__poses,  // size() function pointer
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__get_const_function__Poses__poses,  // get_const(index) function pointer
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__get_function__Poses__poses,  // get(index) function pointer
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__fetch_function__Poses__poses,  // fetch(index, &value) function pointer
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__assign_function__Poses__poses,  // assign(index, value) function pointer
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__resize_function__Poses__poses  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_members = {
  "asystr2_interface__msg",  // message namespace
  "Poses",  // message name
  1,  // number of fields
  sizeof(asystr2_interface__msg__Poses),
  asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_member_array,  // message members
  asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_type_support_handle = {
  0,
  &asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, msg, Poses)() {
  asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, msg, Pose)();
  if (!asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__msg__Poses__rosidl_typesupport_introspection_c__Poses_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
