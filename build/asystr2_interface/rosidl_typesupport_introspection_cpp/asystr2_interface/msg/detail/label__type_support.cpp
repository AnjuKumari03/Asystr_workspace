// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/Label.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "asystr2_interface/msg/detail/label__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace asystr2_interface
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void Label_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) asystr2_interface::msg::Label(_init);
}

void Label_fini_function(void * message_memory)
{
  auto typed_message = static_cast<asystr2_interface::msg::Label *>(message_memory);
  typed_message->~Label();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember Label_message_member_array[2] = {
  {
    "type",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface::msg::Label, type),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "number",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface::msg::Label, number),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers Label_message_members = {
  "asystr2_interface::msg",  // message namespace
  "Label",  // message name
  2,  // number of fields
  sizeof(asystr2_interface::msg::Label),
  Label_message_member_array,  // message members
  Label_init_function,  // function to initialize message memory (memory has to be allocated)
  Label_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t Label_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &Label_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace asystr2_interface


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<asystr2_interface::msg::Label>()
{
  return &::asystr2_interface::msg::rosidl_typesupport_introspection_cpp::Label_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, asystr2_interface, msg, Label)() {
  return &::asystr2_interface::msg::rosidl_typesupport_introspection_cpp::Label_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
