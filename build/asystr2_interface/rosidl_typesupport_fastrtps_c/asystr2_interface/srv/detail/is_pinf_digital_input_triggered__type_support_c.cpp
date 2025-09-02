// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:srv/IsPINFDigitalInputTriggered.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/srv/detail/is_pinf_digital_input_triggered__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/srv/detail/is_pinf_digital_input_triggered__struct.h"
#include "asystr2_interface/srv/detail/is_pinf_digital_input_triggered__functions.h"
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

#include "rosidl_runtime_c/string.h"  // digital_input_pin, digital_input_pin_state
#include "rosidl_runtime_c/string_functions.h"  // digital_input_pin, digital_input_pin_state

// forward declare type support functions


using _IsPINFDigitalInputTriggered_Request__ros_msg_type = asystr2_interface__srv__IsPINFDigitalInputTriggered_Request;

static bool _IsPINFDigitalInputTriggered_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _IsPINFDigitalInputTriggered_Request__ros_msg_type * ros_message = static_cast<const _IsPINFDigitalInputTriggered_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: digital_input_pin
  {
    const rosidl_runtime_c__String * str = &ros_message->digital_input_pin;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  // Field name: digital_input_pin_state
  {
    const rosidl_runtime_c__String * str = &ros_message->digital_input_pin_state;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

static bool _IsPINFDigitalInputTriggered_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _IsPINFDigitalInputTriggered_Request__ros_msg_type * ros_message = static_cast<_IsPINFDigitalInputTriggered_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: digital_input_pin
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->digital_input_pin.data) {
      rosidl_runtime_c__String__init(&ros_message->digital_input_pin);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->digital_input_pin,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'digital_input_pin'\n");
      return false;
    }
  }

  // Field name: digital_input_pin_state
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->digital_input_pin_state.data) {
      rosidl_runtime_c__String__init(&ros_message->digital_input_pin_state);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->digital_input_pin_state,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'digital_input_pin_state'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__srv__IsPINFDigitalInputTriggered_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _IsPINFDigitalInputTriggered_Request__ros_msg_type * ros_message = static_cast<const _IsPINFDigitalInputTriggered_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name digital_input_pin
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->digital_input_pin.size + 1);
  // field.name digital_input_pin_state
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->digital_input_pin_state.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _IsPINFDigitalInputTriggered_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__srv__IsPINFDigitalInputTriggered_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__srv__IsPINFDigitalInputTriggered_Request(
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

  // member: digital_input_pin
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }
  // member: digital_input_pin_state
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = asystr2_interface__srv__IsPINFDigitalInputTriggered_Request;
    is_plain =
      (
      offsetof(DataType, digital_input_pin_state) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _IsPINFDigitalInputTriggered_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__srv__IsPINFDigitalInputTriggered_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_IsPINFDigitalInputTriggered_Request = {
  "asystr2_interface::srv",
  "IsPINFDigitalInputTriggered_Request",
  _IsPINFDigitalInputTriggered_Request__cdr_serialize,
  _IsPINFDigitalInputTriggered_Request__cdr_deserialize,
  _IsPINFDigitalInputTriggered_Request__get_serialized_size,
  _IsPINFDigitalInputTriggered_Request__max_serialized_size
};

static rosidl_message_type_support_t _IsPINFDigitalInputTriggered_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_IsPINFDigitalInputTriggered_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, IsPINFDigitalInputTriggered_Request)() {
  return &_IsPINFDigitalInputTriggered_Request__type_support;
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
// #include "asystr2_interface/srv/detail/is_pinf_digital_input_triggered__struct.h"
// already included above
// #include "asystr2_interface/srv/detail/is_pinf_digital_input_triggered__functions.h"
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


using _IsPINFDigitalInputTriggered_Response__ros_msg_type = asystr2_interface__srv__IsPINFDigitalInputTriggered_Response;

static bool _IsPINFDigitalInputTriggered_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _IsPINFDigitalInputTriggered_Response__ros_msg_type * ros_message = static_cast<const _IsPINFDigitalInputTriggered_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: success
  {
    cdr << (ros_message->success ? true : false);
  }

  return true;
}

static bool _IsPINFDigitalInputTriggered_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _IsPINFDigitalInputTriggered_Response__ros_msg_type * ros_message = static_cast<_IsPINFDigitalInputTriggered_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: success
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->success = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__srv__IsPINFDigitalInputTriggered_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _IsPINFDigitalInputTriggered_Response__ros_msg_type * ros_message = static_cast<const _IsPINFDigitalInputTriggered_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name success
  {
    size_t item_size = sizeof(ros_message->success);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _IsPINFDigitalInputTriggered_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__srv__IsPINFDigitalInputTriggered_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__srv__IsPINFDigitalInputTriggered_Response(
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

  // member: success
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
    using DataType = asystr2_interface__srv__IsPINFDigitalInputTriggered_Response;
    is_plain =
      (
      offsetof(DataType, success) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _IsPINFDigitalInputTriggered_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__srv__IsPINFDigitalInputTriggered_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_IsPINFDigitalInputTriggered_Response = {
  "asystr2_interface::srv",
  "IsPINFDigitalInputTriggered_Response",
  _IsPINFDigitalInputTriggered_Response__cdr_serialize,
  _IsPINFDigitalInputTriggered_Response__cdr_deserialize,
  _IsPINFDigitalInputTriggered_Response__get_serialized_size,
  _IsPINFDigitalInputTriggered_Response__max_serialized_size
};

static rosidl_message_type_support_t _IsPINFDigitalInputTriggered_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_IsPINFDigitalInputTriggered_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, IsPINFDigitalInputTriggered_Response)() {
  return &_IsPINFDigitalInputTriggered_Response__type_support;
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
#include "asystr2_interface/srv/is_pinf_digital_input_triggered.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t IsPINFDigitalInputTriggered__callbacks = {
  "asystr2_interface::srv",
  "IsPINFDigitalInputTriggered",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, IsPINFDigitalInputTriggered_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, IsPINFDigitalInputTriggered_Response)(),
};

static rosidl_service_type_support_t IsPINFDigitalInputTriggered__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &IsPINFDigitalInputTriggered__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, srv, IsPINFDigitalInputTriggered)() {
  return &IsPINFDigitalInputTriggered__handle;
}

#if defined(__cplusplus)
}
#endif
