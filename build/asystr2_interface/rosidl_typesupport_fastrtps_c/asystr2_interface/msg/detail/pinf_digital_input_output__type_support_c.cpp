// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:msg/PINFDigitalInputOutput.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/pinf_digital_input_output__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/msg/detail/pinf_digital_input_output__struct.h"
#include "asystr2_interface/msg/detail/pinf_digital_input_output__functions.h"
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


using _PINFDigitalInputOutput__ros_msg_type = asystr2_interface__msg__PINFDigitalInputOutput;

static bool _PINFDigitalInputOutput__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _PINFDigitalInputOutput__ros_msg_type * ros_message = static_cast<const _PINFDigitalInputOutput__ros_msg_type *>(untyped_ros_message);
  // Field name: digital_input_output_1
  {
    cdr << (ros_message->digital_input_output_1 ? true : false);
  }

  // Field name: digital_input_output_2
  {
    cdr << (ros_message->digital_input_output_2 ? true : false);
  }

  // Field name: digital_input_output_3
  {
    cdr << (ros_message->digital_input_output_3 ? true : false);
  }

  // Field name: digital_input_output_4
  {
    cdr << (ros_message->digital_input_output_4 ? true : false);
  }

  // Field name: digital_input_output_5
  {
    cdr << (ros_message->digital_input_output_5 ? true : false);
  }

  // Field name: digital_input_output_6
  {
    cdr << (ros_message->digital_input_output_6 ? true : false);
  }

  // Field name: digital_input_output_7
  {
    cdr << (ros_message->digital_input_output_7 ? true : false);
  }

  // Field name: digital_input_output_8
  {
    cdr << (ros_message->digital_input_output_8 ? true : false);
  }

  // Field name: digital_input_output_9
  {
    cdr << (ros_message->digital_input_output_9 ? true : false);
  }

  // Field name: digital_input_output_10
  {
    cdr << (ros_message->digital_input_output_10 ? true : false);
  }

  return true;
}

static bool _PINFDigitalInputOutput__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _PINFDigitalInputOutput__ros_msg_type * ros_message = static_cast<_PINFDigitalInputOutput__ros_msg_type *>(untyped_ros_message);
  // Field name: digital_input_output_1
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_1 = tmp ? true : false;
  }

  // Field name: digital_input_output_2
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_2 = tmp ? true : false;
  }

  // Field name: digital_input_output_3
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_3 = tmp ? true : false;
  }

  // Field name: digital_input_output_4
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_4 = tmp ? true : false;
  }

  // Field name: digital_input_output_5
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_5 = tmp ? true : false;
  }

  // Field name: digital_input_output_6
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_6 = tmp ? true : false;
  }

  // Field name: digital_input_output_7
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_7 = tmp ? true : false;
  }

  // Field name: digital_input_output_8
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_8 = tmp ? true : false;
  }

  // Field name: digital_input_output_9
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_9 = tmp ? true : false;
  }

  // Field name: digital_input_output_10
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->digital_input_output_10 = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__msg__PINFDigitalInputOutput(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _PINFDigitalInputOutput__ros_msg_type * ros_message = static_cast<const _PINFDigitalInputOutput__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name digital_input_output_1
  {
    size_t item_size = sizeof(ros_message->digital_input_output_1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_2
  {
    size_t item_size = sizeof(ros_message->digital_input_output_2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_3
  {
    size_t item_size = sizeof(ros_message->digital_input_output_3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_4
  {
    size_t item_size = sizeof(ros_message->digital_input_output_4);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_5
  {
    size_t item_size = sizeof(ros_message->digital_input_output_5);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_6
  {
    size_t item_size = sizeof(ros_message->digital_input_output_6);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_7
  {
    size_t item_size = sizeof(ros_message->digital_input_output_7);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_8
  {
    size_t item_size = sizeof(ros_message->digital_input_output_8);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_9
  {
    size_t item_size = sizeof(ros_message->digital_input_output_9);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name digital_input_output_10
  {
    size_t item_size = sizeof(ros_message->digital_input_output_10);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _PINFDigitalInputOutput__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__msg__PINFDigitalInputOutput(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__msg__PINFDigitalInputOutput(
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

  // member: digital_input_output_1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_3
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_4
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_5
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_6
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_7
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_8
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_9
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: digital_input_output_10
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
    using DataType = asystr2_interface__msg__PINFDigitalInputOutput;
    is_plain =
      (
      offsetof(DataType, digital_input_output_10) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _PINFDigitalInputOutput__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__msg__PINFDigitalInputOutput(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_PINFDigitalInputOutput = {
  "asystr2_interface::msg",
  "PINFDigitalInputOutput",
  _PINFDigitalInputOutput__cdr_serialize,
  _PINFDigitalInputOutput__cdr_deserialize,
  _PINFDigitalInputOutput__get_serialized_size,
  _PINFDigitalInputOutput__max_serialized_size
};

static rosidl_message_type_support_t _PINFDigitalInputOutput__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_PINFDigitalInputOutput,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, PINFDigitalInputOutput)() {
  return &_PINFDigitalInputOutput__type_support;
}

#if defined(__cplusplus)
}
#endif
