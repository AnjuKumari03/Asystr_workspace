// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:msg/RobotStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/robot_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/msg/detail/robot_status__struct.h"
#include "asystr2_interface/msg/detail/robot_status__functions.h"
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

#include "asystr2_interface/msg/detail/extended_joint_status__functions.h"  // extended_joint_1_status, extended_joint_2_status, extended_joint_3_status, extended_joint_4_status, extended_joint_5_status, extended_joint_6_status
#include "asystr2_interface/msg/detail/extended_l_joint_status__functions.h"  // extended_ljoint_1_status, extended_ljoint_2_status, extended_ljoint_3_status
#include "asystr2_interface/msg/detail/joint_status__functions.h"  // joint_1_status, joint_2_status, joint_3_status, joint_4_status, joint_5_status, joint_6_status
#include "asystr2_interface/msg/detail/l_joint_status__functions.h"  // ljoint_1_status, ljoint_2_status, ljoint_3_status

// forward declare type support functions
size_t get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus)();
size_t get_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedLJointStatus)();
size_t get_serialized_size_asystr2_interface__msg__JointStatus(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_asystr2_interface__msg__JointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus)();
size_t get_serialized_size_asystr2_interface__msg__LJointStatus(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_asystr2_interface__msg__LJointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, LJointStatus)();


using _RobotStatus__ros_msg_type = asystr2_interface__msg__RobotStatus;

static bool _RobotStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _RobotStatus__ros_msg_type * ros_message = static_cast<const _RobotStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: motion_done_flag
  {
    cdr << (ros_message->motion_done_flag ? true : false);
  }

  // Field name: joint_1_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_1_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_joint_1_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_joint_1_status, cdr))
    {
      return false;
    }
  }

  // Field name: joint_2_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_2_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_joint_2_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_joint_2_status, cdr))
    {
      return false;
    }
  }

  // Field name: ljoint_1_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, LJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->ljoint_1_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_ljoint_1_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedLJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_ljoint_1_status, cdr))
    {
      return false;
    }
  }

  // Field name: joint_3_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_3_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_joint_3_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_joint_3_status, cdr))
    {
      return false;
    }
  }

  // Field name: joint_4_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_4_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_joint_4_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_joint_4_status, cdr))
    {
      return false;
    }
  }

  // Field name: ljoint_2_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, LJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->ljoint_2_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_ljoint_2_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedLJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_ljoint_2_status, cdr))
    {
      return false;
    }
  }

  // Field name: joint_5_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_5_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_joint_5_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_joint_5_status, cdr))
    {
      return false;
    }
  }

  // Field name: joint_6_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->joint_6_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_joint_6_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_joint_6_status, cdr))
    {
      return false;
    }
  }

  // Field name: ljoint_3_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, LJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->ljoint_3_status, cdr))
    {
      return false;
    }
  }

  // Field name: extended_ljoint_3_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedLJointStatus
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->extended_ljoint_3_status, cdr))
    {
      return false;
    }
  }

  return true;
}

static bool _RobotStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _RobotStatus__ros_msg_type * ros_message = static_cast<_RobotStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: motion_done_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->motion_done_flag = tmp ? true : false;
  }

  // Field name: joint_1_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_1_status))
    {
      return false;
    }
  }

  // Field name: extended_joint_1_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_joint_1_status))
    {
      return false;
    }
  }

  // Field name: joint_2_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_2_status))
    {
      return false;
    }
  }

  // Field name: extended_joint_2_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_joint_2_status))
    {
      return false;
    }
  }

  // Field name: ljoint_1_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, LJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->ljoint_1_status))
    {
      return false;
    }
  }

  // Field name: extended_ljoint_1_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedLJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_ljoint_1_status))
    {
      return false;
    }
  }

  // Field name: joint_3_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_3_status))
    {
      return false;
    }
  }

  // Field name: extended_joint_3_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_joint_3_status))
    {
      return false;
    }
  }

  // Field name: joint_4_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_4_status))
    {
      return false;
    }
  }

  // Field name: extended_joint_4_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_joint_4_status))
    {
      return false;
    }
  }

  // Field name: ljoint_2_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, LJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->ljoint_2_status))
    {
      return false;
    }
  }

  // Field name: extended_ljoint_2_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedLJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_ljoint_2_status))
    {
      return false;
    }
  }

  // Field name: joint_5_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_5_status))
    {
      return false;
    }
  }

  // Field name: extended_joint_5_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_joint_5_status))
    {
      return false;
    }
  }

  // Field name: joint_6_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, JointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->joint_6_status))
    {
      return false;
    }
  }

  // Field name: extended_joint_6_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_joint_6_status))
    {
      return false;
    }
  }

  // Field name: ljoint_3_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, LJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->ljoint_3_status))
    {
      return false;
    }
  }

  // Field name: extended_ljoint_3_status
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedLJointStatus
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->extended_ljoint_3_status))
    {
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__msg__RobotStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _RobotStatus__ros_msg_type * ros_message = static_cast<const _RobotStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name motion_done_flag
  {
    size_t item_size = sizeof(ros_message->motion_done_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name joint_1_status

  current_alignment += get_serialized_size_asystr2_interface__msg__JointStatus(
    &(ros_message->joint_1_status), current_alignment);
  // field.name extended_joint_1_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
    &(ros_message->extended_joint_1_status), current_alignment);
  // field.name joint_2_status

  current_alignment += get_serialized_size_asystr2_interface__msg__JointStatus(
    &(ros_message->joint_2_status), current_alignment);
  // field.name extended_joint_2_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
    &(ros_message->extended_joint_2_status), current_alignment);
  // field.name ljoint_1_status

  current_alignment += get_serialized_size_asystr2_interface__msg__LJointStatus(
    &(ros_message->ljoint_1_status), current_alignment);
  // field.name extended_ljoint_1_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
    &(ros_message->extended_ljoint_1_status), current_alignment);
  // field.name joint_3_status

  current_alignment += get_serialized_size_asystr2_interface__msg__JointStatus(
    &(ros_message->joint_3_status), current_alignment);
  // field.name extended_joint_3_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
    &(ros_message->extended_joint_3_status), current_alignment);
  // field.name joint_4_status

  current_alignment += get_serialized_size_asystr2_interface__msg__JointStatus(
    &(ros_message->joint_4_status), current_alignment);
  // field.name extended_joint_4_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
    &(ros_message->extended_joint_4_status), current_alignment);
  // field.name ljoint_2_status

  current_alignment += get_serialized_size_asystr2_interface__msg__LJointStatus(
    &(ros_message->ljoint_2_status), current_alignment);
  // field.name extended_ljoint_2_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
    &(ros_message->extended_ljoint_2_status), current_alignment);
  // field.name joint_5_status

  current_alignment += get_serialized_size_asystr2_interface__msg__JointStatus(
    &(ros_message->joint_5_status), current_alignment);
  // field.name extended_joint_5_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
    &(ros_message->extended_joint_5_status), current_alignment);
  // field.name joint_6_status

  current_alignment += get_serialized_size_asystr2_interface__msg__JointStatus(
    &(ros_message->joint_6_status), current_alignment);
  // field.name extended_joint_6_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
    &(ros_message->extended_joint_6_status), current_alignment);
  // field.name ljoint_3_status

  current_alignment += get_serialized_size_asystr2_interface__msg__LJointStatus(
    &(ros_message->ljoint_3_status), current_alignment);
  // field.name extended_ljoint_3_status

  current_alignment += get_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
    &(ros_message->extended_ljoint_3_status), current_alignment);

  return current_alignment - initial_alignment;
}

static uint32_t _RobotStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__msg__RobotStatus(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__msg__RobotStatus(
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

  // member: motion_done_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: joint_1_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_joint_1_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_2_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_joint_2_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: ljoint_1_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__LJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_ljoint_1_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_3_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_joint_3_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_4_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_joint_4_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: ljoint_2_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__LJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_ljoint_2_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_5_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_joint_5_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: joint_6_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_joint_6_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: ljoint_3_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__LJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: extended_ljoint_3_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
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
    using DataType = asystr2_interface__msg__RobotStatus;
    is_plain =
      (
      offsetof(DataType, extended_ljoint_3_status) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _RobotStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__msg__RobotStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_RobotStatus = {
  "asystr2_interface::msg",
  "RobotStatus",
  _RobotStatus__cdr_serialize,
  _RobotStatus__cdr_deserialize,
  _RobotStatus__get_serialized_size,
  _RobotStatus__max_serialized_size
};

static rosidl_message_type_support_t _RobotStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_RobotStatus,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, RobotStatus)() {
  return &_RobotStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
