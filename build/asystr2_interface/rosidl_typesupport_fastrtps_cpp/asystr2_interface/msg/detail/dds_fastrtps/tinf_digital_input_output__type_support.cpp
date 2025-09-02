// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/TINFDigitalInputOutput.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/tinf_digital_input_output__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asystr2_interface/msg/detail/tinf_digital_input_output__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace asystr2_interface
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_serialize(
  const asystr2_interface::msg::TINFDigitalInputOutput & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: digital_input_output_1
  cdr << (ros_message.digital_input_output_1 ? true : false);
  // Member: digital_input_output_2
  cdr << (ros_message.digital_input_output_2 ? true : false);
  // Member: digital_input_output_3
  cdr << (ros_message.digital_input_output_3 ? true : false);
  // Member: digital_input_output_4
  cdr << (ros_message.digital_input_output_4 ? true : false);
  // Member: digital_input_output_5
  cdr << (ros_message.digital_input_output_5 ? true : false);
  // Member: digital_input_output_6
  cdr << (ros_message.digital_input_output_6 ? true : false);
  // Member: digital_input_output_7
  cdr << (ros_message.digital_input_output_7 ? true : false);
  // Member: digital_input_output_8
  cdr << (ros_message.digital_input_output_8 ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asystr2_interface::msg::TINFDigitalInputOutput & ros_message)
{
  // Member: digital_input_output_1
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.digital_input_output_1 = tmp ? true : false;
  }

  // Member: digital_input_output_2
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.digital_input_output_2 = tmp ? true : false;
  }

  // Member: digital_input_output_3
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.digital_input_output_3 = tmp ? true : false;
  }

  // Member: digital_input_output_4
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.digital_input_output_4 = tmp ? true : false;
  }

  // Member: digital_input_output_5
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.digital_input_output_5 = tmp ? true : false;
  }

  // Member: digital_input_output_6
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.digital_input_output_6 = tmp ? true : false;
  }

  // Member: digital_input_output_7
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.digital_input_output_7 = tmp ? true : false;
  }

  // Member: digital_input_output_8
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.digital_input_output_8 = tmp ? true : false;
  }

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
get_serialized_size(
  const asystr2_interface::msg::TINFDigitalInputOutput & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: digital_input_output_1
  {
    size_t item_size = sizeof(ros_message.digital_input_output_1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: digital_input_output_2
  {
    size_t item_size = sizeof(ros_message.digital_input_output_2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: digital_input_output_3
  {
    size_t item_size = sizeof(ros_message.digital_input_output_3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: digital_input_output_4
  {
    size_t item_size = sizeof(ros_message.digital_input_output_4);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: digital_input_output_5
  {
    size_t item_size = sizeof(ros_message.digital_input_output_5);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: digital_input_output_6
  {
    size_t item_size = sizeof(ros_message.digital_input_output_6);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: digital_input_output_7
  {
    size_t item_size = sizeof(ros_message.digital_input_output_7);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: digital_input_output_8
  {
    size_t item_size = sizeof(ros_message.digital_input_output_8);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
max_serialized_size_TINFDigitalInputOutput(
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


  // Member: digital_input_output_1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: digital_input_output_2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: digital_input_output_3
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: digital_input_output_4
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: digital_input_output_5
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: digital_input_output_6
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: digital_input_output_7
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: digital_input_output_8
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
    using DataType = asystr2_interface::msg::TINFDigitalInputOutput;
    is_plain =
      (
      offsetof(DataType, digital_input_output_8) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _TINFDigitalInputOutput__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::TINFDigitalInputOutput *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _TINFDigitalInputOutput__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asystr2_interface::msg::TINFDigitalInputOutput *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _TINFDigitalInputOutput__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::TINFDigitalInputOutput *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _TINFDigitalInputOutput__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_TINFDigitalInputOutput(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _TINFDigitalInputOutput__callbacks = {
  "asystr2_interface::msg",
  "TINFDigitalInputOutput",
  _TINFDigitalInputOutput__cdr_serialize,
  _TINFDigitalInputOutput__cdr_deserialize,
  _TINFDigitalInputOutput__get_serialized_size,
  _TINFDigitalInputOutput__max_serialized_size
};

static rosidl_message_type_support_t _TINFDigitalInputOutput__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_TINFDigitalInputOutput__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace asystr2_interface

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
get_message_type_support_handle<asystr2_interface::msg::TINFDigitalInputOutput>()
{
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_TINFDigitalInputOutput__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asystr2_interface, msg, TINFDigitalInputOutput)() {
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_TINFDigitalInputOutput__handle;
}

#ifdef __cplusplus
}
#endif
