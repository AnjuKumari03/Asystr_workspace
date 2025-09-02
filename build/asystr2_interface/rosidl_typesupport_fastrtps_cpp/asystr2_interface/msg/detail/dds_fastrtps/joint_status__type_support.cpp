// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/JointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/joint_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asystr2_interface/msg/detail/joint_status__struct.hpp"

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
  const asystr2_interface::msg::JointStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: critical_joint_angle_flag
  cdr << (ros_message.critical_joint_angle_flag ? true : false);
  // Member: over_current_flag
  cdr << (ros_message.over_current_flag ? true : false);
  // Member: gate_driver_fault_flag
  cdr << (ros_message.gate_driver_fault_flag ? true : false);
  // Member: tracking_error_flag
  cdr << (ros_message.tracking_error_flag ? true : false);
  // Member: steady_state_error_flag
  cdr << (ros_message.steady_state_error_flag ? true : false);
  // Member: over_temperature_flag
  cdr << (ros_message.over_temperature_flag ? true : false);
  // Member: encoder_communication_error_flag
  cdr << (ros_message.encoder_communication_error_flag ? true : false);
  // Member: warning_joint_angle_flag
  cdr << (ros_message.warning_joint_angle_flag ? true : false);
  // Member: tracking_collision_error_flag
  cdr << (ros_message.tracking_collision_error_flag ? true : false);
  // Member: reference_angle_timeout_flag
  cdr << (ros_message.reference_angle_timeout_flag ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asystr2_interface::msg::JointStatus & ros_message)
{
  // Member: critical_joint_angle_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.critical_joint_angle_flag = tmp ? true : false;
  }

  // Member: over_current_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.over_current_flag = tmp ? true : false;
  }

  // Member: gate_driver_fault_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_driver_fault_flag = tmp ? true : false;
  }

  // Member: tracking_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.tracking_error_flag = tmp ? true : false;
  }

  // Member: steady_state_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.steady_state_error_flag = tmp ? true : false;
  }

  // Member: over_temperature_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.over_temperature_flag = tmp ? true : false;
  }

  // Member: encoder_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.encoder_communication_error_flag = tmp ? true : false;
  }

  // Member: warning_joint_angle_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.warning_joint_angle_flag = tmp ? true : false;
  }

  // Member: tracking_collision_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.tracking_collision_error_flag = tmp ? true : false;
  }

  // Member: reference_angle_timeout_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.reference_angle_timeout_flag = tmp ? true : false;
  }

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
get_serialized_size(
  const asystr2_interface::msg::JointStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: critical_joint_angle_flag
  {
    size_t item_size = sizeof(ros_message.critical_joint_angle_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: over_current_flag
  {
    size_t item_size = sizeof(ros_message.over_current_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_driver_fault_flag
  {
    size_t item_size = sizeof(ros_message.gate_driver_fault_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: tracking_error_flag
  {
    size_t item_size = sizeof(ros_message.tracking_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: steady_state_error_flag
  {
    size_t item_size = sizeof(ros_message.steady_state_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: over_temperature_flag
  {
    size_t item_size = sizeof(ros_message.over_temperature_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: encoder_communication_error_flag
  {
    size_t item_size = sizeof(ros_message.encoder_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: warning_joint_angle_flag
  {
    size_t item_size = sizeof(ros_message.warning_joint_angle_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: tracking_collision_error_flag
  {
    size_t item_size = sizeof(ros_message.tracking_collision_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: reference_angle_timeout_flag
  {
    size_t item_size = sizeof(ros_message.reference_angle_timeout_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
max_serialized_size_JointStatus(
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


  // Member: critical_joint_angle_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: over_current_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_driver_fault_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: tracking_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: steady_state_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: over_temperature_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: encoder_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: warning_joint_angle_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: tracking_collision_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: reference_angle_timeout_flag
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
    using DataType = asystr2_interface::msg::JointStatus;
    is_plain =
      (
      offsetof(DataType, reference_angle_timeout_flag) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _JointStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::JointStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _JointStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asystr2_interface::msg::JointStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _JointStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::JointStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _JointStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_JointStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _JointStatus__callbacks = {
  "asystr2_interface::msg",
  "JointStatus",
  _JointStatus__cdr_serialize,
  _JointStatus__cdr_deserialize,
  _JointStatus__get_serialized_size,
  _JointStatus__max_serialized_size
};

static rosidl_message_type_support_t _JointStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_JointStatus__callbacks,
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
get_message_type_support_handle<asystr2_interface::msg::JointStatus>()
{
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_JointStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asystr2_interface, msg, JointStatus)() {
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_JointStatus__handle;
}

#ifdef __cplusplus
}
#endif
