// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:srv/SetRobotProperties.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/srv/detail/set_robot_properties__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/srv/detail/set_robot_properties__struct.h"
#include "asystr2_interface/srv/detail/set_robot_properties__functions.h"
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

#include "rosidl_runtime_c/primitives_sequence.h"  // dh_parameters, length_parameters, mass_parameters
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // dh_parameters, length_parameters, mass_parameters

// forward declare type support functions


using _SetRobotProperties_Request__ros_msg_type = asystr2_interface__srv__SetRobotProperties_Request;

static bool _SetRobotProperties_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _SetRobotProperties_Request__ros_msg_type * ros_message = static_cast<const _SetRobotProperties_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: dh_parameters
  {
    size_t size = ros_message->dh_parameters.size;
    auto array_ptr = ros_message->dh_parameters.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: mass_parameters
  {
    size_t size = ros_message->mass_parameters.size;
    auto array_ptr = ros_message->mass_parameters.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: length_parameters
  {
    size_t size = ros_message->length_parameters.size;
    auto array_ptr = ros_message->length_parameters.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: gravity_parameter
  {
    cdr << ros_message->gravity_parameter;
  }

  // Field name: min_j1
  {
    cdr << ros_message->min_j1;
  }

  // Field name: max_j1
  {
    cdr << ros_message->max_j1;
  }

  // Field name: vel_limit_j1
  {
    cdr << ros_message->vel_limit_j1;
  }

  // Field name: acc_limit_j1
  {
    cdr << ros_message->acc_limit_j1;
  }

  // Field name: jerk_limit_j1
  {
    cdr << ros_message->jerk_limit_j1;
  }

  // Field name: min_j2
  {
    cdr << ros_message->min_j2;
  }

  // Field name: max_j2
  {
    cdr << ros_message->max_j2;
  }

  // Field name: vel_limit_j2
  {
    cdr << ros_message->vel_limit_j2;
  }

  // Field name: acc_limit_j2
  {
    cdr << ros_message->acc_limit_j2;
  }

  // Field name: jerk_limit_j2
  {
    cdr << ros_message->jerk_limit_j2;
  }

  // Field name: min_j3
  {
    cdr << ros_message->min_j3;
  }

  // Field name: max_j3
  {
    cdr << ros_message->max_j3;
  }

  // Field name: vel_limit_j3
  {
    cdr << ros_message->vel_limit_j3;
  }

  // Field name: acc_limit_j3
  {
    cdr << ros_message->acc_limit_j3;
  }

  // Field name: jerk_limit_j3
  {
    cdr << ros_message->jerk_limit_j3;
  }

  // Field name: min_j4
  {
    cdr << ros_message->min_j4;
  }

  // Field name: max_j4
  {
    cdr << ros_message->max_j4;
  }

  // Field name: vel_limit_j4
  {
    cdr << ros_message->vel_limit_j4;
  }

  // Field name: acc_limit_j4
  {
    cdr << ros_message->acc_limit_j4;
  }

  // Field name: jerk_limit_j4
  {
    cdr << ros_message->jerk_limit_j4;
  }

  // Field name: min_j5
  {
    cdr << ros_message->min_j5;
  }

  // Field name: max_j5
  {
    cdr << ros_message->max_j5;
  }

  // Field name: vel_limit_j5
  {
    cdr << ros_message->vel_limit_j5;
  }

  // Field name: acc_limit_j5
  {
    cdr << ros_message->acc_limit_j5;
  }

  // Field name: jerk_limit_j5
  {
    cdr << ros_message->jerk_limit_j5;
  }

  // Field name: min_j6
  {
    cdr << ros_message->min_j6;
  }

  // Field name: max_j6
  {
    cdr << ros_message->max_j6;
  }

  // Field name: vel_limit_j6
  {
    cdr << ros_message->vel_limit_j6;
  }

  // Field name: acc_limit_j6
  {
    cdr << ros_message->acc_limit_j6;
  }

  // Field name: jerk_limit_j6
  {
    cdr << ros_message->jerk_limit_j6;
  }

  // Field name: min_x
  {
    cdr << ros_message->min_x;
  }

  // Field name: max_x
  {
    cdr << ros_message->max_x;
  }

  // Field name: min_y
  {
    cdr << ros_message->min_y;
  }

  // Field name: max_y
  {
    cdr << ros_message->max_y;
  }

  // Field name: min_z
  {
    cdr << ros_message->min_z;
  }

  // Field name: max_z
  {
    cdr << ros_message->max_z;
  }

  // Field name: max_end_effector_vel
  {
    cdr << ros_message->max_end_effector_vel;
  }

  // Field name: max_end_effector_acc
  {
    cdr << ros_message->max_end_effector_acc;
  }

  // Field name: max_end_effector_jerk
  {
    cdr << ros_message->max_end_effector_jerk;
  }

  // Field name: min_radius
  {
    cdr << ros_message->min_radius;
  }

  // Field name: max_radius
  {
    cdr << ros_message->max_radius;
  }

  return true;
}

static bool _SetRobotProperties_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _SetRobotProperties_Request__ros_msg_type * ros_message = static_cast<_SetRobotProperties_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: dh_parameters
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->dh_parameters.data) {
      rosidl_runtime_c__double__Sequence__fini(&ros_message->dh_parameters);
    }
    if (!rosidl_runtime_c__double__Sequence__init(&ros_message->dh_parameters, size)) {
      fprintf(stderr, "failed to create array for field 'dh_parameters'");
      return false;
    }
    auto array_ptr = ros_message->dh_parameters.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: mass_parameters
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->mass_parameters.data) {
      rosidl_runtime_c__double__Sequence__fini(&ros_message->mass_parameters);
    }
    if (!rosidl_runtime_c__double__Sequence__init(&ros_message->mass_parameters, size)) {
      fprintf(stderr, "failed to create array for field 'mass_parameters'");
      return false;
    }
    auto array_ptr = ros_message->mass_parameters.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: length_parameters
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);
    if (ros_message->length_parameters.data) {
      rosidl_runtime_c__double__Sequence__fini(&ros_message->length_parameters);
    }
    if (!rosidl_runtime_c__double__Sequence__init(&ros_message->length_parameters, size)) {
      fprintf(stderr, "failed to create array for field 'length_parameters'");
      return false;
    }
    auto array_ptr = ros_message->length_parameters.data;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: gravity_parameter
  {
    cdr >> ros_message->gravity_parameter;
  }

  // Field name: min_j1
  {
    cdr >> ros_message->min_j1;
  }

  // Field name: max_j1
  {
    cdr >> ros_message->max_j1;
  }

  // Field name: vel_limit_j1
  {
    cdr >> ros_message->vel_limit_j1;
  }

  // Field name: acc_limit_j1
  {
    cdr >> ros_message->acc_limit_j1;
  }

  // Field name: jerk_limit_j1
  {
    cdr >> ros_message->jerk_limit_j1;
  }

  // Field name: min_j2
  {
    cdr >> ros_message->min_j2;
  }

  // Field name: max_j2
  {
    cdr >> ros_message->max_j2;
  }

  // Field name: vel_limit_j2
  {
    cdr >> ros_message->vel_limit_j2;
  }

  // Field name: acc_limit_j2
  {
    cdr >> ros_message->acc_limit_j2;
  }

  // Field name: jerk_limit_j2
  {
    cdr >> ros_message->jerk_limit_j2;
  }

  // Field name: min_j3
  {
    cdr >> ros_message->min_j3;
  }

  // Field name: max_j3
  {
    cdr >> ros_message->max_j3;
  }

  // Field name: vel_limit_j3
  {
    cdr >> ros_message->vel_limit_j3;
  }

  // Field name: acc_limit_j3
  {
    cdr >> ros_message->acc_limit_j3;
  }

  // Field name: jerk_limit_j3
  {
    cdr >> ros_message->jerk_limit_j3;
  }

  // Field name: min_j4
  {
    cdr >> ros_message->min_j4;
  }

  // Field name: max_j4
  {
    cdr >> ros_message->max_j4;
  }

  // Field name: vel_limit_j4
  {
    cdr >> ros_message->vel_limit_j4;
  }

  // Field name: acc_limit_j4
  {
    cdr >> ros_message->acc_limit_j4;
  }

  // Field name: jerk_limit_j4
  {
    cdr >> ros_message->jerk_limit_j4;
  }

  // Field name: min_j5
  {
    cdr >> ros_message->min_j5;
  }

  // Field name: max_j5
  {
    cdr >> ros_message->max_j5;
  }

  // Field name: vel_limit_j5
  {
    cdr >> ros_message->vel_limit_j5;
  }

  // Field name: acc_limit_j5
  {
    cdr >> ros_message->acc_limit_j5;
  }

  // Field name: jerk_limit_j5
  {
    cdr >> ros_message->jerk_limit_j5;
  }

  // Field name: min_j6
  {
    cdr >> ros_message->min_j6;
  }

  // Field name: max_j6
  {
    cdr >> ros_message->max_j6;
  }

  // Field name: vel_limit_j6
  {
    cdr >> ros_message->vel_limit_j6;
  }

  // Field name: acc_limit_j6
  {
    cdr >> ros_message->acc_limit_j6;
  }

  // Field name: jerk_limit_j6
  {
    cdr >> ros_message->jerk_limit_j6;
  }

  // Field name: min_x
  {
    cdr >> ros_message->min_x;
  }

  // Field name: max_x
  {
    cdr >> ros_message->max_x;
  }

  // Field name: min_y
  {
    cdr >> ros_message->min_y;
  }

  // Field name: max_y
  {
    cdr >> ros_message->max_y;
  }

  // Field name: min_z
  {
    cdr >> ros_message->min_z;
  }

  // Field name: max_z
  {
    cdr >> ros_message->max_z;
  }

  // Field name: max_end_effector_vel
  {
    cdr >> ros_message->max_end_effector_vel;
  }

  // Field name: max_end_effector_acc
  {
    cdr >> ros_message->max_end_effector_acc;
  }

  // Field name: max_end_effector_jerk
  {
    cdr >> ros_message->max_end_effector_jerk;
  }

  // Field name: min_radius
  {
    cdr >> ros_message->min_radius;
  }

  // Field name: max_radius
  {
    cdr >> ros_message->max_radius;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__srv__SetRobotProperties_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SetRobotProperties_Request__ros_msg_type * ros_message = static_cast<const _SetRobotProperties_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name dh_parameters
  {
    size_t array_size = ros_message->dh_parameters.size;
    auto array_ptr = ros_message->dh_parameters.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name mass_parameters
  {
    size_t array_size = ros_message->mass_parameters.size;
    auto array_ptr = ros_message->mass_parameters.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name length_parameters
  {
    size_t array_size = ros_message->length_parameters.size;
    auto array_ptr = ros_message->length_parameters.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gravity_parameter
  {
    size_t item_size = sizeof(ros_message->gravity_parameter);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_j1
  {
    size_t item_size = sizeof(ros_message->min_j1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_j1
  {
    size_t item_size = sizeof(ros_message->max_j1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vel_limit_j1
  {
    size_t item_size = sizeof(ros_message->vel_limit_j1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name acc_limit_j1
  {
    size_t item_size = sizeof(ros_message->acc_limit_j1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name jerk_limit_j1
  {
    size_t item_size = sizeof(ros_message->jerk_limit_j1);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_j2
  {
    size_t item_size = sizeof(ros_message->min_j2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_j2
  {
    size_t item_size = sizeof(ros_message->max_j2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vel_limit_j2
  {
    size_t item_size = sizeof(ros_message->vel_limit_j2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name acc_limit_j2
  {
    size_t item_size = sizeof(ros_message->acc_limit_j2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name jerk_limit_j2
  {
    size_t item_size = sizeof(ros_message->jerk_limit_j2);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_j3
  {
    size_t item_size = sizeof(ros_message->min_j3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_j3
  {
    size_t item_size = sizeof(ros_message->max_j3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vel_limit_j3
  {
    size_t item_size = sizeof(ros_message->vel_limit_j3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name acc_limit_j3
  {
    size_t item_size = sizeof(ros_message->acc_limit_j3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name jerk_limit_j3
  {
    size_t item_size = sizeof(ros_message->jerk_limit_j3);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_j4
  {
    size_t item_size = sizeof(ros_message->min_j4);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_j4
  {
    size_t item_size = sizeof(ros_message->max_j4);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vel_limit_j4
  {
    size_t item_size = sizeof(ros_message->vel_limit_j4);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name acc_limit_j4
  {
    size_t item_size = sizeof(ros_message->acc_limit_j4);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name jerk_limit_j4
  {
    size_t item_size = sizeof(ros_message->jerk_limit_j4);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_j5
  {
    size_t item_size = sizeof(ros_message->min_j5);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_j5
  {
    size_t item_size = sizeof(ros_message->max_j5);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vel_limit_j5
  {
    size_t item_size = sizeof(ros_message->vel_limit_j5);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name acc_limit_j5
  {
    size_t item_size = sizeof(ros_message->acc_limit_j5);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name jerk_limit_j5
  {
    size_t item_size = sizeof(ros_message->jerk_limit_j5);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_j6
  {
    size_t item_size = sizeof(ros_message->min_j6);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_j6
  {
    size_t item_size = sizeof(ros_message->max_j6);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vel_limit_j6
  {
    size_t item_size = sizeof(ros_message->vel_limit_j6);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name acc_limit_j6
  {
    size_t item_size = sizeof(ros_message->acc_limit_j6);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name jerk_limit_j6
  {
    size_t item_size = sizeof(ros_message->jerk_limit_j6);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_x
  {
    size_t item_size = sizeof(ros_message->min_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_x
  {
    size_t item_size = sizeof(ros_message->max_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_y
  {
    size_t item_size = sizeof(ros_message->min_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_y
  {
    size_t item_size = sizeof(ros_message->max_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_z
  {
    size_t item_size = sizeof(ros_message->min_z);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_z
  {
    size_t item_size = sizeof(ros_message->max_z);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_end_effector_vel
  {
    size_t item_size = sizeof(ros_message->max_end_effector_vel);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_end_effector_acc
  {
    size_t item_size = sizeof(ros_message->max_end_effector_acc);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_end_effector_jerk
  {
    size_t item_size = sizeof(ros_message->max_end_effector_jerk);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name min_radius
  {
    size_t item_size = sizeof(ros_message->min_radius);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name max_radius
  {
    size_t item_size = sizeof(ros_message->max_radius);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _SetRobotProperties_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__srv__SetRobotProperties_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__srv__SetRobotProperties_Request(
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

  // member: dh_parameters
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: mass_parameters
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: length_parameters
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: gravity_parameter
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_j1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_j1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: vel_limit_j1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: acc_limit_j1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: jerk_limit_j1
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_j2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_j2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: vel_limit_j2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: acc_limit_j2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: jerk_limit_j2
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_j3
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_j3
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: vel_limit_j3
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: acc_limit_j3
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: jerk_limit_j3
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_j4
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_j4
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: vel_limit_j4
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: acc_limit_j4
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: jerk_limit_j4
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_j5
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_j5
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: vel_limit_j5
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: acc_limit_j5
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: jerk_limit_j5
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_j6
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_j6
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: vel_limit_j6
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: acc_limit_j6
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: jerk_limit_j6
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_x
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_x
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_y
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_y
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_z
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_z
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_end_effector_vel
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_end_effector_acc
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_end_effector_jerk
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: min_radius
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: max_radius
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = asystr2_interface__srv__SetRobotProperties_Request;
    is_plain =
      (
      offsetof(DataType, max_radius) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _SetRobotProperties_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__srv__SetRobotProperties_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_SetRobotProperties_Request = {
  "asystr2_interface::srv",
  "SetRobotProperties_Request",
  _SetRobotProperties_Request__cdr_serialize,
  _SetRobotProperties_Request__cdr_deserialize,
  _SetRobotProperties_Request__get_serialized_size,
  _SetRobotProperties_Request__max_serialized_size
};

static rosidl_message_type_support_t _SetRobotProperties_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SetRobotProperties_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, SetRobotProperties_Request)() {
  return &_SetRobotProperties_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "asystr2_interface/srv/detail/set_robot_properties__struct.h"
// already included above
// #include "asystr2_interface/srv/detail/set_robot_properties__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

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


using _SetRobotProperties_Response__ros_msg_type = asystr2_interface__srv__SetRobotProperties_Response;

static bool _SetRobotProperties_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _SetRobotProperties_Response__ros_msg_type * ros_message = static_cast<const _SetRobotProperties_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: structure_needs_at_least_one_member
  {
    cdr << ros_message->structure_needs_at_least_one_member;
  }

  return true;
}

static bool _SetRobotProperties_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _SetRobotProperties_Response__ros_msg_type * ros_message = static_cast<_SetRobotProperties_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: structure_needs_at_least_one_member
  {
    cdr >> ros_message->structure_needs_at_least_one_member;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__srv__SetRobotProperties_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SetRobotProperties_Response__ros_msg_type * ros_message = static_cast<const _SetRobotProperties_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name structure_needs_at_least_one_member
  {
    size_t item_size = sizeof(ros_message->structure_needs_at_least_one_member);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _SetRobotProperties_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__srv__SetRobotProperties_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__srv__SetRobotProperties_Response(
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

  // member: structure_needs_at_least_one_member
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
    using DataType = asystr2_interface__srv__SetRobotProperties_Response;
    is_plain =
      (
      offsetof(DataType, structure_needs_at_least_one_member) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _SetRobotProperties_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__srv__SetRobotProperties_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_SetRobotProperties_Response = {
  "asystr2_interface::srv",
  "SetRobotProperties_Response",
  _SetRobotProperties_Response__cdr_serialize,
  _SetRobotProperties_Response__cdr_deserialize,
  _SetRobotProperties_Response__get_serialized_size,
  _SetRobotProperties_Response__max_serialized_size
};

static rosidl_message_type_support_t _SetRobotProperties_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SetRobotProperties_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, SetRobotProperties_Response)() {
  return &_SetRobotProperties_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/srv/set_robot_properties.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t SetRobotProperties__callbacks = {
  "asystr2_interface::srv",
  "SetRobotProperties",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, SetRobotProperties_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, SetRobotProperties_Response)(),
};

static rosidl_service_type_support_t SetRobotProperties__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &SetRobotProperties__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, SetRobotProperties)() {
  return &SetRobotProperties__handle;
}

#if defined(__cplusplus)
}
#endif
