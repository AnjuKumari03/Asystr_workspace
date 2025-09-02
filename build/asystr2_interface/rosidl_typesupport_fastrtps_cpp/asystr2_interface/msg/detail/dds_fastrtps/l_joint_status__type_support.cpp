// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/LJointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/l_joint_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asystr2_interface/msg/detail/l_joint_status__struct.hpp"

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
  const asystr2_interface::msg::LJointStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: hard_fault_flag
  cdr << (ros_message.hard_fault_flag ? true : false);
  // Member: usage_fault_flag
  cdr << (ros_message.usage_fault_flag ? true : false);
  // Member: bus_fault
  cdr << (ros_message.bus_fault ? true : false);
  // Member: memory_management_fault
  cdr << (ros_message.memory_management_fault ? true : false);
  // Member: overvoltage_fault
  cdr << (ros_message.overvoltage_fault ? true : false);
  // Member: undervoltage_fault
  cdr << (ros_message.undervoltage_fault ? true : false);
  // Member: servo_can_communication_error_flag
  cdr << (ros_message.servo_can_communication_error_flag ? true : false);
  // Member: data_can_communication_error_flag
  cdr << (ros_message.data_can_communication_error_flag ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asystr2_interface::msg::LJointStatus & ros_message)
{
  // Member: hard_fault_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.hard_fault_flag = tmp ? true : false;
  }

  // Member: usage_fault_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.usage_fault_flag = tmp ? true : false;
  }

  // Member: bus_fault
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.bus_fault = tmp ? true : false;
  }

  // Member: memory_management_fault
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.memory_management_fault = tmp ? true : false;
  }

  // Member: overvoltage_fault
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.overvoltage_fault = tmp ? true : false;
  }

  // Member: undervoltage_fault
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.undervoltage_fault = tmp ? true : false;
  }

  // Member: servo_can_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.servo_can_communication_error_flag = tmp ? true : false;
  }

  // Member: data_can_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.data_can_communication_error_flag = tmp ? true : false;
  }

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
get_serialized_size(
  const asystr2_interface::msg::LJointStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: hard_fault_flag
  {
    size_t item_size = sizeof(ros_message.hard_fault_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: usage_fault_flag
  {
    size_t item_size = sizeof(ros_message.usage_fault_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: bus_fault
  {
    size_t item_size = sizeof(ros_message.bus_fault);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: memory_management_fault
  {
    size_t item_size = sizeof(ros_message.memory_management_fault);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: overvoltage_fault
  {
    size_t item_size = sizeof(ros_message.overvoltage_fault);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: undervoltage_fault
  {
    size_t item_size = sizeof(ros_message.undervoltage_fault);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: servo_can_communication_error_flag
  {
    size_t item_size = sizeof(ros_message.servo_can_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: data_can_communication_error_flag
  {
    size_t item_size = sizeof(ros_message.data_can_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
max_serialized_size_LJointStatus(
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


  // Member: hard_fault_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: usage_fault_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: bus_fault
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: memory_management_fault
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: overvoltage_fault
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: undervoltage_fault
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: servo_can_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: data_can_communication_error_flag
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
    using DataType = asystr2_interface::msg::LJointStatus;
    is_plain =
      (
      offsetof(DataType, data_can_communication_error_flag) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _LJointStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::LJointStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _LJointStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asystr2_interface::msg::LJointStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _LJointStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::LJointStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _LJointStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_LJointStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _LJointStatus__callbacks = {
  "asystr2_interface::msg",
  "LJointStatus",
  _LJointStatus__cdr_serialize,
  _LJointStatus__cdr_deserialize,
  _LJointStatus__get_serialized_size,
  _LJointStatus__max_serialized_size
};

static rosidl_message_type_support_t _LJointStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_LJointStatus__callbacks,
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
get_message_type_support_handle<asystr2_interface::msg::LJointStatus>()
{
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_LJointStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asystr2_interface, msg, LJointStatus)() {
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_LJointStatus__handle;
}

#ifdef __cplusplus
}
#endif
