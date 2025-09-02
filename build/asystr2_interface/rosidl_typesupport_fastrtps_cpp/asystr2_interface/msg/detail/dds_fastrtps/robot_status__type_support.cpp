// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/RobotStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/robot_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asystr2_interface/msg/detail/robot_status__struct.hpp"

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
bool cdr_serialize(
  const asystr2_interface::msg::JointStatus &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  asystr2_interface::msg::JointStatus &);
size_t get_serialized_size(
  const asystr2_interface::msg::JointStatus &,
  size_t current_alignment);
size_t
max_serialized_size_JointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace asystr2_interface

namespace asystr2_interface
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const asystr2_interface::msg::ExtendedJointStatus &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  asystr2_interface::msg::ExtendedJointStatus &);
size_t get_serialized_size(
  const asystr2_interface::msg::ExtendedJointStatus &,
  size_t current_alignment);
size_t
max_serialized_size_ExtendedJointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace asystr2_interface

// functions for asystr2_interface::msg::JointStatus already declared above

// functions for asystr2_interface::msg::ExtendedJointStatus already declared above

namespace asystr2_interface
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const asystr2_interface::msg::LJointStatus &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  asystr2_interface::msg::LJointStatus &);
size_t get_serialized_size(
  const asystr2_interface::msg::LJointStatus &,
  size_t current_alignment);
size_t
max_serialized_size_LJointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace asystr2_interface

namespace asystr2_interface
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const asystr2_interface::msg::ExtendedLJointStatus &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  asystr2_interface::msg::ExtendedLJointStatus &);
size_t get_serialized_size(
  const asystr2_interface::msg::ExtendedLJointStatus &,
  size_t current_alignment);
size_t
max_serialized_size_ExtendedLJointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace asystr2_interface

// functions for asystr2_interface::msg::JointStatus already declared above

// functions for asystr2_interface::msg::ExtendedJointStatus already declared above

// functions for asystr2_interface::msg::JointStatus already declared above

// functions for asystr2_interface::msg::ExtendedJointStatus already declared above

// functions for asystr2_interface::msg::LJointStatus already declared above

// functions for asystr2_interface::msg::ExtendedLJointStatus already declared above

// functions for asystr2_interface::msg::JointStatus already declared above

// functions for asystr2_interface::msg::ExtendedJointStatus already declared above

// functions for asystr2_interface::msg::JointStatus already declared above

// functions for asystr2_interface::msg::ExtendedJointStatus already declared above

// functions for asystr2_interface::msg::LJointStatus already declared above

// functions for asystr2_interface::msg::ExtendedLJointStatus already declared above


namespace asystr2_interface
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_serialize(
  const asystr2_interface::msg::RobotStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: motion_done_flag
  cdr << (ros_message.motion_done_flag ? true : false);
  // Member: joint_1_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_1_status,
    cdr);
  // Member: extended_joint_1_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_joint_1_status,
    cdr);
  // Member: joint_2_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_2_status,
    cdr);
  // Member: extended_joint_2_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_joint_2_status,
    cdr);
  // Member: ljoint_1_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.ljoint_1_status,
    cdr);
  // Member: extended_ljoint_1_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_ljoint_1_status,
    cdr);
  // Member: joint_3_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_3_status,
    cdr);
  // Member: extended_joint_3_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_joint_3_status,
    cdr);
  // Member: joint_4_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_4_status,
    cdr);
  // Member: extended_joint_4_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_joint_4_status,
    cdr);
  // Member: ljoint_2_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.ljoint_2_status,
    cdr);
  // Member: extended_ljoint_2_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_ljoint_2_status,
    cdr);
  // Member: joint_5_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_5_status,
    cdr);
  // Member: extended_joint_5_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_joint_5_status,
    cdr);
  // Member: joint_6_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_6_status,
    cdr);
  // Member: extended_joint_6_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_joint_6_status,
    cdr);
  // Member: ljoint_3_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.ljoint_3_status,
    cdr);
  // Member: extended_ljoint_3_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.extended_ljoint_3_status,
    cdr);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asystr2_interface::msg::RobotStatus & ros_message)
{
  // Member: motion_done_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.motion_done_flag = tmp ? true : false;
  }

  // Member: joint_1_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_1_status);

  // Member: extended_joint_1_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_joint_1_status);

  // Member: joint_2_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_2_status);

  // Member: extended_joint_2_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_joint_2_status);

  // Member: ljoint_1_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.ljoint_1_status);

  // Member: extended_ljoint_1_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_ljoint_1_status);

  // Member: joint_3_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_3_status);

  // Member: extended_joint_3_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_joint_3_status);

  // Member: joint_4_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_4_status);

  // Member: extended_joint_4_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_joint_4_status);

  // Member: ljoint_2_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.ljoint_2_status);

  // Member: extended_ljoint_2_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_ljoint_2_status);

  // Member: joint_5_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_5_status);

  // Member: extended_joint_5_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_joint_5_status);

  // Member: joint_6_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_6_status);

  // Member: extended_joint_6_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_joint_6_status);

  // Member: ljoint_3_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.ljoint_3_status);

  // Member: extended_ljoint_3_status
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.extended_ljoint_3_status);

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
get_serialized_size(
  const asystr2_interface::msg::RobotStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: motion_done_flag
  {
    size_t item_size = sizeof(ros_message.motion_done_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: joint_1_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_1_status, current_alignment);
  // Member: extended_joint_1_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_joint_1_status, current_alignment);
  // Member: joint_2_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_2_status, current_alignment);
  // Member: extended_joint_2_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_joint_2_status, current_alignment);
  // Member: ljoint_1_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.ljoint_1_status, current_alignment);
  // Member: extended_ljoint_1_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_ljoint_1_status, current_alignment);
  // Member: joint_3_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_3_status, current_alignment);
  // Member: extended_joint_3_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_joint_3_status, current_alignment);
  // Member: joint_4_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_4_status, current_alignment);
  // Member: extended_joint_4_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_joint_4_status, current_alignment);
  // Member: ljoint_2_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.ljoint_2_status, current_alignment);
  // Member: extended_ljoint_2_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_ljoint_2_status, current_alignment);
  // Member: joint_5_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_5_status, current_alignment);
  // Member: extended_joint_5_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_joint_5_status, current_alignment);
  // Member: joint_6_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_6_status, current_alignment);
  // Member: extended_joint_6_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_joint_6_status, current_alignment);
  // Member: ljoint_3_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.ljoint_3_status, current_alignment);
  // Member: extended_ljoint_3_status

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.extended_ljoint_3_status, current_alignment);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
max_serialized_size_RobotStatus(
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


  // Member: motion_done_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: joint_1_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_joint_1_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_2_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_joint_2_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: ljoint_1_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_LJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_ljoint_1_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedLJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_3_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_joint_3_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_4_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_joint_4_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: ljoint_2_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_LJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_ljoint_2_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedLJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_5_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_joint_5_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_6_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_JointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_joint_6_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: ljoint_3_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_LJointStatus(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: extended_ljoint_3_status
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_ExtendedLJointStatus(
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
    using DataType = asystr2_interface::msg::RobotStatus;
    is_plain =
      (
      offsetof(DataType, extended_ljoint_3_status) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _RobotStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::RobotStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _RobotStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asystr2_interface::msg::RobotStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _RobotStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::RobotStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _RobotStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_RobotStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _RobotStatus__callbacks = {
  "asystr2_interface::msg",
  "RobotStatus",
  _RobotStatus__cdr_serialize,
  _RobotStatus__cdr_deserialize,
  _RobotStatus__get_serialized_size,
  _RobotStatus__max_serialized_size
};

static rosidl_message_type_support_t _RobotStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_RobotStatus__callbacks,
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
get_message_type_support_handle<asystr2_interface::msg::RobotStatus>()
{
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_RobotStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asystr2_interface, msg, RobotStatus)() {
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_RobotStatus__handle;
}

#ifdef __cplusplus
}
#endif
