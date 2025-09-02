// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:msg/RobotState.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/robot_state__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/msg/detail/robot_state__struct.h"
#include "asystr2_interface/msg/detail/robot_state__functions.h"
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

#include "asystr2_interface/msg/detail/spatial__functions.h"  // arm_spatial
#include "asystr2_interface/msg/detail/temporal__functions.h"  // arm_temporal, joint_1_temporal, joint_2_temporal, joint_3_temporal, joint_4_temporal, joint_5_temporal, joint_6_temporal, syscon_temporal

// forward declare type support functions
size_t get_serialized_size_asystr2_interface__msg__Spatial(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_asystr2_interface__msg__Spatial(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Spatial)();
size_t get_serialized_size_asystr2_interface__msg__Temporal(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_asystr2_interface__msg__Temporal(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal)();


using _RobotState__ros_msg_type = asystr2_interface__msg__RobotState;

static bool _RobotState__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _RobotState__ros_msg_type * ros_message = static_cast<const _RobotState__ros_msg_type *>(untyped_ros_message);
  // Field name: arm_spatial
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Spatial
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->arm_spatial, cdr))
    {
      return false;
    }
  }

  // Field name: guide_block_joint
  {
    cdr << ros_message->guide_block_joint;
  }

  // Field name: joint_1_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_1_temporal, cdr))
    {
      return false;
    }
  }

  // Field name: joint_2_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_2_temporal, cdr))
    {
      return false;
    }
  }

  // Field name: joint_3_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_3_temporal, cdr))
    {
      return false;
    }
  }

  // Field name: joint_4_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_4_temporal, cdr))
    {
      return false;
    }
  }

  // Field name: joint_5_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_5_temporal, cdr))
    {
      return false;
    }
  }

  // Field name: joint_6_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_6_temporal, cdr))
    {
      return false;
    }
  }

  // Field name: syscon_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->syscon_temporal, cdr))
    {
      return false;
    }
  }

  // Field name: arm_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->arm_temporal, cdr))
    {
      return false;
    }
  }

  return true;
}

static bool _RobotState__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _RobotState__ros_msg_type * ros_message = static_cast<_RobotState__ros_msg_type *>(untyped_ros_message);
  // Field name: arm_spatial
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Spatial
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->arm_spatial))
    {
      return false;
    }
  }

  // Field name: guide_block_joint
  {
    cdr >> ros_message->guide_block_joint;
  }

  // Field name: joint_1_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_1_temporal))
    {
      return false;
    }
  }

  // Field name: joint_2_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_2_temporal))
    {
      return false;
    }
  }

  // Field name: joint_3_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_3_temporal))
    {
      return false;
    }
  }

  // Field name: joint_4_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_4_temporal))
    {
      return false;
    }
  }

  // Field name: joint_5_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_5_temporal))
    {
      return false;
    }
  }

  // Field name: joint_6_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_6_temporal))
    {
      return false;
    }
  }

  // Field name: syscon_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->syscon_temporal))
    {
      return false;
    }
  }

  // Field name: arm_temporal
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, Temporal
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->arm_temporal))
    {
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__msg__RobotState(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RobotState__ros_msg_type * ros_message = static_cast<const _RobotState__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name arm_spatial

  current_alignment += get_serialized_size_asystr2_interface__msg__Spatial(
    &(ros_message->arm_spatial), current_alignment);
  // field.name guide_block_joint
  {
    size_t item_size = sizeof(ros_message->guide_block_joint);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name joint_1_temporal

  current_alignment += get_serialized_size_asystr2_interface__msg__Temporal(
    &(ros_message->joint_1_temporal), current_alignment);
  // field.name joint_2_temporal

  current_alignment += get_serialized_size_asystr2_interface__msg__Temporal(
    &(ros_message->joint_2_temporal), current_alignment);
  // field.name joint_3_temporal

  current_alignment += get_serialized_size_asystr2_interface__msg__Temporal(
    &(ros_message->joint_3_temporal), current_alignment);
  // field.name joint_4_temporal

  current_alignment += get_serialized_size_asystr2_interface__msg__Temporal(
    &(ros_message->joint_4_temporal), current_alignment);
  // field.name joint_5_temporal

  current_alignment += get_serialized_size_asystr2_interface__msg__Temporal(
    &(ros_message->joint_5_temporal), current_alignment);
  // field.name joint_6_temporal

  current_alignment += get_serialized_size_asystr2_interface__msg__Temporal(
    &(ros_message->joint_6_temporal), current_alignment);
  // field.name syscon_temporal

  current_alignment += get_serialized_size_asystr2_interface__msg__Temporal(
    &(ros_message->syscon_temporal), current_alignment);
  // field.name arm_temporal

  current_alignment += get_serialized_size_asystr2_interface__msg__Temporal(
    &(ros_message->arm_temporal), current_alignment);

  return current_alignment - initial_alignment;
}

static uint32_t _RobotState__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__msg__RobotState(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__msg__RobotState(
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

  // member: arm_spatial
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Spatial(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: guide_block_joint
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: joint_1_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_2_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_3_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_4_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_5_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_6_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: syscon_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: arm_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__Temporal(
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
    using DataType = asystr2_interface__msg__RobotState;
    is_plain =
      (
      offsetof(DataType, arm_temporal) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _RobotState__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__msg__RobotState(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RobotState = {
  "asystr2_interface::msg",
  "RobotState",
  _RobotState__cdr_serialize,
  _RobotState__cdr_deserialize,
  _RobotState__get_serialized_size,
  _RobotState__max_serialized_size
};

static rosidl_message_type_support_t _RobotState__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RobotState,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, RobotState)() {
  return &_RobotState__type_support;
}

#if defined(__cplusplus)
}
#endif
