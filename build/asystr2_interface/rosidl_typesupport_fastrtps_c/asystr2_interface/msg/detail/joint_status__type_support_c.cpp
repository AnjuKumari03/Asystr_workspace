// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:msg/JointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/joint_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/msg/detail/joint_status__struct.h"
#include "asystr2_interface/msg/detail/joint_status__functions.h"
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


using _JointStatus__ros_msg_type = asystr2_interface__msg__JointStatus;

static bool _JointStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _JointStatus__ros_msg_type * ros_message = static_cast<const _JointStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: critical_joint_angle_flag
  {
    cdr << (ros_message->critical_joint_angle_flag ? true : false);
  }

  // Field name: over_current_flag
  {
    cdr << (ros_message->over_current_flag ? true : false);
  }

  // Field name: gate_driver_fault_flag
  {
    cdr << (ros_message->gate_driver_fault_flag ? true : false);
  }

  // Field name: tracking_error_flag
  {
    cdr << (ros_message->tracking_error_flag ? true : false);
  }

  // Field name: steady_state_error_flag
  {
    cdr << (ros_message->steady_state_error_flag ? true : false);
  }

  // Field name: over_temperature_flag
  {
    cdr << (ros_message->over_temperature_flag ? true : false);
  }

  // Field name: encoder_communication_error_flag
  {
    cdr << (ros_message->encoder_communication_error_flag ? true : false);
  }

  // Field name: warning_joint_angle_flag
  {
    cdr << (ros_message->warning_joint_angle_flag ? true : false);
  }

  // Field name: tracking_collision_error_flag
  {
    cdr << (ros_message->tracking_collision_error_flag ? true : false);
  }

  // Field name: reference_angle_timeout_flag
  {
    cdr << (ros_message->reference_angle_timeout_flag ? true : false);
  }

  return true;
}

static bool _JointStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _JointStatus__ros_msg_type * ros_message = static_cast<_JointStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: critical_joint_angle_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->critical_joint_angle_flag = tmp ? true : false;
  }

  // Field name: over_current_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->over_current_flag = tmp ? true : false;
  }

  // Field name: gate_driver_fault_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_driver_fault_flag = tmp ? true : false;
  }

  // Field name: tracking_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->tracking_error_flag = tmp ? true : false;
  }

  // Field name: steady_state_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->steady_state_error_flag = tmp ? true : false;
  }

  // Field name: over_temperature_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->over_temperature_flag = tmp ? true : false;
  }

  // Field name: encoder_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->encoder_communication_error_flag = tmp ? true : false;
  }

  // Field name: warning_joint_angle_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->warning_joint_angle_flag = tmp ? true : false;
  }

  // Field name: tracking_collision_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->tracking_collision_error_flag = tmp ? true : false;
  }

  // Field name: reference_angle_timeout_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->reference_angle_timeout_flag = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__msg__JointStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _JointStatus__ros_msg_type * ros_message = static_cast<const _JointStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name critical_joint_angle_flag
  {
    size_t item_size = sizeof(ros_message->critical_joint_angle_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name over_current_flag
  {
    size_t item_size = sizeof(ros_message->over_current_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_driver_fault_flag
  {
    size_t item_size = sizeof(ros_message->gate_driver_fault_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name tracking_error_flag
  {
    size_t item_size = sizeof(ros_message->tracking_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steady_state_error_flag
  {
    size_t item_size = sizeof(ros_message->steady_state_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name over_temperature_flag
  {
    size_t item_size = sizeof(ros_message->over_temperature_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name encoder_communication_error_flag
  {
    size_t item_size = sizeof(ros_message->encoder_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name warning_joint_angle_flag
  {
    size_t item_size = sizeof(ros_message->warning_joint_angle_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name tracking_collision_error_flag
  {
    size_t item_size = sizeof(ros_message->tracking_collision_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name reference_angle_timeout_flag
  {
    size_t item_size = sizeof(ros_message->reference_angle_timeout_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _JointStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__msg__JointStatus(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__msg__JointStatus(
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

  // member: critical_joint_angle_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: over_current_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_driver_fault_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: tracking_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: steady_state_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: over_temperature_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: encoder_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: warning_joint_angle_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: tracking_collision_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: reference_angle_timeout_flag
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
    using DataType = asystr2_interface__msg__JointStatus;
    is_plain =
      (
      offsetof(DataType, reference_angle_timeout_flag) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _JointStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__msg__JointStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_JointStatus = {
  "asystr2_interface::msg",
  "JointStatus",
  _JointStatus__cdr_serialize,
  _JointStatus__cdr_deserialize,
  _JointStatus__get_serialized_size,
  _JointStatus__max_serialized_size
};

static rosidl_message_type_support_t _JointStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_JointStatus,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus)() {
  return &_JointStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
