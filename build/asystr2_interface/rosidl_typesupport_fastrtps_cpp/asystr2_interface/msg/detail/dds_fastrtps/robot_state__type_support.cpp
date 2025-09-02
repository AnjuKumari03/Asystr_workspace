// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/RobotState.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/robot_state__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asystr2_interface/msg/detail/robot_state__struct.hpp"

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
  const asystr2_interface::msg::Spatial &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  asystr2_interface::msg::Spatial &);
size_t get_serialized_size(
  const asystr2_interface::msg::Spatial &,
  size_t current_alignment);
size_t
max_serialized_size_Spatial(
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
  const asystr2_interface::msg::Temporal &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  asystr2_interface::msg::Temporal &);
size_t get_serialized_size(
  const asystr2_interface::msg::Temporal &,
  size_t current_alignment);
size_t
max_serialized_size_Temporal(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace asystr2_interface

// functions for asystr2_interface::msg::Temporal already declared above

// functions for asystr2_interface::msg::Temporal already declared above

// functions for asystr2_interface::msg::Temporal already declared above

// functions for asystr2_interface::msg::Temporal already declared above

// functions for asystr2_interface::msg::Temporal already declared above

// functions for asystr2_interface::msg::Temporal already declared above

// functions for asystr2_interface::msg::Temporal already declared above


namespace asystr2_interface
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_serialize(
  const asystr2_interface::msg::RobotState & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: arm_spatial
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.arm_spatial,
    cdr);
  // Member: guide_block_joint
  cdr << ros_message.guide_block_joint;
  // Member: joint_1_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_1_temporal,
    cdr);
  // Member: joint_2_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_2_temporal,
    cdr);
  // Member: joint_3_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_3_temporal,
    cdr);
  // Member: joint_4_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_4_temporal,
    cdr);
  // Member: joint_5_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_5_temporal,
    cdr);
  // Member: joint_6_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.joint_6_temporal,
    cdr);
  // Member: syscon_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.syscon_temporal,
    cdr);
  // Member: arm_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.arm_temporal,
    cdr);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asystr2_interface::msg::RobotState & ros_message)
{
  // Member: arm_spatial
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.arm_spatial);

  // Member: guide_block_joint
  cdr >> ros_message.guide_block_joint;

  // Member: joint_1_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_1_temporal);

  // Member: joint_2_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_2_temporal);

  // Member: joint_3_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_3_temporal);

  // Member: joint_4_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_4_temporal);

  // Member: joint_5_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_5_temporal);

  // Member: joint_6_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.joint_6_temporal);

  // Member: syscon_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.syscon_temporal);

  // Member: arm_temporal
  asystr2_interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.arm_temporal);

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
get_serialized_size(
  const asystr2_interface::msg::RobotState & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: arm_spatial

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.arm_spatial, current_alignment);
  // Member: guide_block_joint
  {
    size_t item_size = sizeof(ros_message.guide_block_joint);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: joint_1_temporal

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_1_temporal, current_alignment);
  // Member: joint_2_temporal

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_2_temporal, current_alignment);
  // Member: joint_3_temporal

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_3_temporal, current_alignment);
  // Member: joint_4_temporal

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_4_temporal, current_alignment);
  // Member: joint_5_temporal

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_5_temporal, current_alignment);
  // Member: joint_6_temporal

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.joint_6_temporal, current_alignment);
  // Member: syscon_temporal

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.syscon_temporal, current_alignment);
  // Member: arm_temporal

  current_alignment +=
    asystr2_interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.arm_temporal, current_alignment);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
max_serialized_size_RobotState(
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


  // Member: arm_spatial
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Spatial(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: guide_block_joint
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: joint_1_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_2_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_3_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_4_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_5_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: joint_6_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: syscon_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Temporal(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: arm_temporal
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        asystr2_interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Temporal(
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
    using DataType = asystr2_interface::msg::RobotState;
    is_plain =
      (
      offsetof(DataType, arm_temporal) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _RobotState__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::RobotState *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _RobotState__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asystr2_interface::msg::RobotState *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _RobotState__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::RobotState *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _RobotState__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_RobotState(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _RobotState__callbacks = {
  "asystr2_interface::msg",
  "RobotState",
  _RobotState__cdr_serialize,
  _RobotState__cdr_deserialize,
  _RobotState__get_serialized_size,
  _RobotState__max_serialized_size
};

static rosidl_message_type_support_t _RobotState__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_RobotState__callbacks,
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
get_message_type_support_handle<asystr2_interface::msg::RobotState>()
{
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_RobotState__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asystr2_interface, msg, RobotState)() {
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_RobotState__handle;
}

#ifdef __cplusplus
}
#endif
