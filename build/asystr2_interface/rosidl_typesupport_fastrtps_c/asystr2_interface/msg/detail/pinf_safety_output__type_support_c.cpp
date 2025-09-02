// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:msg/PINFSafetyOutput.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/pinf_safety_output__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/msg/detail/pinf_safety_output__struct.h"
#include "asystr2_interface/msg/detail/pinf_safety_output__functions.h"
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


// forward declare type support functions


using _PINFSafetyOutput__ros_msg_type = asystr2_interface__msg__PINFSafetyOutput;

static bool _PINFSafetyOutput__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _PINFSafetyOutput__ros_msg_type * ros_message = static_cast<const _PINFSafetyOutput__ros_msg_type *>(untyped_ros_message);
  // Field name: safety_output_1
  {
    cdr << (ros_message->safety_output_1 ? true : false);
  }

  // Field name: safety_output_2
  {
    cdr << (ros_message->safety_output_2 ? true : false);
  }

  return true;
}

static bool _PINFSafetyOutput__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _PINFSafetyOutput__ros_msg_type * ros_message = static_cast<_PINFSafetyOutput__ros_msg_type *>(untyped_ros_message);
  // Field name: safety_output_1
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->safety_output_1 = tmp ? true : false;
  }

  // Field name: safety_output_2
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->safety_output_2 = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__msg__PINFSafetyOutput(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _PINFSafetyOutput__ros_msg_type * ros_message = static_cast<const _PINFSafetyOutput__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name safety_output_1
  {
    size_t item_size = sizeof(ros_message->safety_output_1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name safety_output_2
  {
    size_t item_size = sizeof(ros_message->safety_output_2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _PINFSafetyOutput__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__msg__PINFSafetyOutput(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__msg__PINFSafetyOutput(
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

  // member: safety_output_1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: safety_output_2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = asystr2_interface__msg__PINFSafetyOutput;
    is_plain =
      (
      offsetof(DataType, safety_output_2) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _PINFSafetyOutput__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__msg__PINFSafetyOutput(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_PINFSafetyOutput = {
  "asystr2_interface::msg",
  "PINFSafetyOutput",
  _PINFSafetyOutput__cdr_serialize,
  _PINFSafetyOutput__cdr_deserialize,
  _PINFSafetyOutput__get_serialized_size,
  _PINFSafetyOutput__max_serialized_size
};

static rosidl_message_type_support_t _PINFSafetyOutput__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_PINFSafetyOutput,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, PINFSafetyOutput)() {
  return &_PINFSafetyOutput__type_support;
}

#if defined(__cplusplus)
}
#endif
