// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:msg/JointSpacePose.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/joint_space_pose__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/msg/detail/joint_space_pose__struct.h"
#include "asystr2_interface/msg/detail/joint_space_pose__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "asystr2_interface/msg/detail/angle__functions.h"  // j1, j2, j3, j4, j5, j6

// forward declare type support functions
size_t get_serialized_size_asystr2_interface__msg__Angle(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_asystr2_interface__msg__Angle(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle)();


using _JointSpacePose__ros_msg_type = asystr2_interface__msg__JointSpacePose;

static bool _JointSpacePose__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _JointSpacePose__ros_msg_type * ros_message = static_cast<const _JointSpacePose__ros_msg_type *>(untyped_ros_message);
  // Field name: j1
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->j1, cdr))
    {
      return false;
    }
  }

  // Field name: j2
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->j2, cdr))
    {
      return false;
    }
  }

  // Field name: j3
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->j3, cdr))
    {
      return false;
    }
  }

  // Field name: j4
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->j4, cdr))
    {
      return false;
    }
  }

  // Field name: j5
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->j5, cdr))
    {
      return false;
    }
  }

  // Field name: j6
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->j6, cdr))
    {
      return false;
    }
  }

  return true;
}

static bool _JointSpacePose__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _JointSpacePose__ros_msg_type * ros_message = static_cast<_JointSpacePose__ros_msg_type *>(untyped_ros_message);
  // Field name: j1
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->j1))
    {
      return false;
    }
  }

  // Field name: j2
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->j2))
    {
      return false;
    }
  }

  // Field name: j3
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->j3))
    {
      return false;
    }
  }

  // Field name: j4
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->j4))
    {
      return false;
    }
  }

  // Field name: j5
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->j5))
    {
      return false;
    }
  }

  // Field name: j6
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Angle
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->j6))
    {
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__msg__JointSpacePose(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _JointSpacePose__ros_msg_type * ros_message = static_cast<const _JointSpacePose__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name j1

  current_alignment += get_serialized_size_asystr2_interface__msg__Angle(
    &(ros_message->j1), current_alignment);
  // field.name j2

  current_alignment += get_serialized_size_asystr2_interface__msg__Angle(
    &(ros_message->j2), current_alignment);
  // field.name j3

  current_alignment += get_serialized_size_asystr2_interface__msg__Angle(
    &(ros_message->j3), current_alignment);
  // field.name j4

  current_alignment += get_serialized_size_asystr2_interface__msg__Angle(
    &(ros_message->j4), current_alignment);
  // field.name j5

  current_alignment += get_serialized_size_asystr2_interface__msg__Angle(
    &(ros_message->j5), current_alignment);
  // field.name j6

  current_alignment += get_serialized_size_asystr2_interface__msg__Angle(
    &(ros_message->j6), current_alignment);

  return current_alignment - initial_alignment;
}

static uint32_t _JointSpacePose__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__msg__JointSpacePose(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__msg__JointSpacePose(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: j1
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: j2
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: j3
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: j4
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: j5
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: j6
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = asystr2_interface__msg__JointSpacePose;
    is_plain =
      (
      offsetof(DataType, j6) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _JointSpacePose__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__msg__JointSpacePose(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_JointSpacePose = {
  "asystr2_interface::msg",
  "JointSpacePose",
  _JointSpacePose__cdr_serialize,
  _JointSpacePose__cdr_deserialize,
  _JointSpacePose__get_serialized_size,
  _JointSpacePose__max_serialized_size
};

static rosidl_message_type_support_t _JointSpacePose__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_JointSpacePose,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointSpacePose)() {
  return &_JointSpacePose__type_support;
}

#if defined(__cplusplus)
}
#endif
