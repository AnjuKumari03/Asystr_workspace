// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/JointSpacePose.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/joint_space_pose__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asystr2_interface/msg/detail/joint_space_pose__struct.hpp"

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
  const asystr2_interface::msg::Angle &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  asystr2_interface::msg::Angle &);
size_t get_serialized_size(
  const asystr2_interface::msg::Angle &,
  size_t current_alignment);
size_t
max_serialized_size_Angle(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace asystr2_interface

// functions for asystr2_interface::msg::Angle already declared above

// functions for asystr2_interface::msg::Angle already declared above

// functions for asystr2_interface::msg::Angle already declared above

// functions for asystr2_interface::msg::Angle already declared above

// functions for asystr2_interface::msg::Angle already declared above


namespace asystr2_interface
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_serialize(
  const asystr2_interface::msg::JointSpacePose & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: j1
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.j1,
    cdr);
  // Member: j2
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.j2,
    cdr);
  // Member: j3
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.j3,
    cdr);
  // Member: j4
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.j4,
    cdr);
  // Member: j5
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.j5,
    cdr);
  // Member: j6
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.j6,
    cdr);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asystr2_interface::msg::JointSpacePose & ros_message)
{
  // Member: j1
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.j1);

  // Member: j2
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.j2);

  // Member: j3
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.j3);

  // Member: j4
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.j4);

  // Member: j5
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.j5);

  // Member: j6
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.j6);

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
get_serialized_size(
  const asystr2_interface::msg::JointSpacePose & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: j1

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.j1, current_alignment);
  // Member: j2

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.j2, current_alignment);
  // Member: j3

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.j3, current_alignment);
  // Member: j4

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.j4, current_alignment);
  // Member: j5

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.j5, current_alignment);
  // Member: j6

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.j6, current_alignment);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
max_serialized_size_JointSpacePose(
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


  // Member: j1
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: j2
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: j3
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: j4
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: j5
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Angle(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: j6
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Angle(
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
    using DataType = asystr2_interface::msg::JointSpacePose;
    is_plain =
      (
      offsetof(DataType, j6) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _JointSpacePose__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::JointSpacePose *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _JointSpacePose__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asystr2_interface::msg::JointSpacePose *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _JointSpacePose__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::JointSpacePose *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _JointSpacePose__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_JointSpacePose(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _JointSpacePose__callbacks = {
  "asystr2_interface::msg",
  "JointSpacePose",
  _JointSpacePose__cdr_serialize,
  _JointSpacePose__cdr_deserialize,
  _JointSpacePose__get_serialized_size,
  _JointSpacePose__max_serialized_size
};

static rosidl_message_type_support_t _JointSpacePose__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_JointSpacePose__callbacks,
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
get_message_type_support_handle<asystr2_interface::msg::JointSpacePose>()
{
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_JointSpacePose__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asystr2_interface, msg, JointSpacePose)() {
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_JointSpacePose__handle;
}

#ifdef __cplusplus
}
#endif
