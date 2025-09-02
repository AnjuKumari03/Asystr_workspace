// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from asystr2_interface:srv/GetRobotProperties.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "asystr2_interface/srv/detail/get_robot_properties__rosidl_typesupport_introspection_c.h"
#include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "asystr2_interface/srv/detail/get_robot_properties__functions.h"
#include "asystr2_interface/srv/detail/get_robot_properties__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__srv__GetRobotProperties_Request__init(message_memory);
}

void asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_fini_function(void * message_memory)
{
  asystr2_interface__srv__GetRobotProperties_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_member_array[1] = {
  {
    "structure_needs_at_least_one_member",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Request, structure_needs_at_least_one_member),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_members = {
  "asystr2_interface__srv",  // message namespace
  "GetRobotProperties_Request",  // message name
  1,  // number of fields
  sizeof(asystr2_interface__srv__GetRobotProperties_Request),
  asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_member_array,  // message members
  asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_type_support_handle = {
  0,
  &asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, GetRobotProperties_Request)() {
  if (!asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__srv__GetRobotProperties_Request__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/srv/detail/get_robot_properties__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/srv/detail/get_robot_properties__functions.h"
// already included above
// #include "asystr2_interface/srv/detail/get_robot_properties__struct.h"


// Include directives for member types
// Member `dh_parameters`
// Member `mass_parameters`
// Member `length_parameters`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__srv__GetRobotProperties_Response__init(message_memory);
}

void asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_fini_function(void * message_memory)
{
  asystr2_interface__srv__GetRobotProperties_Response__fini(message_memory);
}

size_t asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__size_function__GetRobotProperties_Response__dh_parameters(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__dh_parameters(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__dh_parameters(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__fetch_function__GetRobotProperties_Response__dh_parameters(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__dh_parameters(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__assign_function__GetRobotProperties_Response__dh_parameters(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__dh_parameters(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__resize_function__GetRobotProperties_Response__dh_parameters(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__size_function__GetRobotProperties_Response__mass_parameters(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__mass_parameters(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__mass_parameters(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__fetch_function__GetRobotProperties_Response__mass_parameters(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__mass_parameters(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__assign_function__GetRobotProperties_Response__mass_parameters(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__mass_parameters(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__resize_function__GetRobotProperties_Response__mass_parameters(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__size_function__GetRobotProperties_Response__length_parameters(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__length_parameters(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__length_parameters(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__fetch_function__GetRobotProperties_Response__length_parameters(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__length_parameters(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__assign_function__GetRobotProperties_Response__length_parameters(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__length_parameters(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__resize_function__GetRobotProperties_Response__length_parameters(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_member_array[45] = {
  {
    "dh_parameters",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, dh_parameters),  // bytes offset in struct
    NULL,  // default value
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__size_function__GetRobotProperties_Response__dh_parameters,  // size() function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__dh_parameters,  // get_const(index) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__dh_parameters,  // get(index) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__fetch_function__GetRobotProperties_Response__dh_parameters,  // fetch(index, &value) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__assign_function__GetRobotProperties_Response__dh_parameters,  // assign(index, value) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__resize_function__GetRobotProperties_Response__dh_parameters  // resize(index) function pointer
  },
  {
    "mass_parameters",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, mass_parameters),  // bytes offset in struct
    NULL,  // default value
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__size_function__GetRobotProperties_Response__mass_parameters,  // size() function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__mass_parameters,  // get_const(index) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__mass_parameters,  // get(index) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__fetch_function__GetRobotProperties_Response__mass_parameters,  // fetch(index, &value) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__assign_function__GetRobotProperties_Response__mass_parameters,  // assign(index, value) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__resize_function__GetRobotProperties_Response__mass_parameters  // resize(index) function pointer
  },
  {
    "length_parameters",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, length_parameters),  // bytes offset in struct
    NULL,  // default value
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__size_function__GetRobotProperties_Response__length_parameters,  // size() function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_const_function__GetRobotProperties_Response__length_parameters,  // get_const(index) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__get_function__GetRobotProperties_Response__length_parameters,  // get(index) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__fetch_function__GetRobotProperties_Response__length_parameters,  // fetch(index, &value) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__assign_function__GetRobotProperties_Response__length_parameters,  // assign(index, value) function pointer
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__resize_function__GetRobotProperties_Response__length_parameters  // resize(index) function pointer
  },
  {
    "gravity_parameter",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, gravity_parameter),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_j1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_j1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_j1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_j1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_limit_j1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, vel_limit_j1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "acc_limit_j1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, acc_limit_j1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jerk_limit_j1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, jerk_limit_j1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_j2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_j2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_j2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_j2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_limit_j2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, vel_limit_j2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "acc_limit_j2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, acc_limit_j2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jerk_limit_j2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, jerk_limit_j2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_j3",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_j3),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_j3",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_j3),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_limit_j3",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, vel_limit_j3),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "acc_limit_j3",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, acc_limit_j3),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jerk_limit_j3",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, jerk_limit_j3),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_j4",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_j4),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_j4",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_j4),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_limit_j4",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, vel_limit_j4),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "acc_limit_j4",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, acc_limit_j4),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jerk_limit_j4",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, jerk_limit_j4),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_j5",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_j5),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_j5",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_j5),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_limit_j5",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, vel_limit_j5),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "acc_limit_j5",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, acc_limit_j5),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jerk_limit_j5",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, jerk_limit_j5),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_j6",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_j6),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_j6",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_j6),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "vel_limit_j6",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, vel_limit_j6),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "acc_limit_j6",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, acc_limit_j6),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "jerk_limit_j6",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, jerk_limit_j6),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_z",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_z),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_z",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_z),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_end_effector_vel",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_end_effector_vel),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_end_effector_acc",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_end_effector_acc),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_end_effector_jerk",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_end_effector_jerk),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "min_radius",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, min_radius),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "max_radius",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__GetRobotProperties_Response, max_radius),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_members = {
  "asystr2_interface__srv",  // message namespace
  "GetRobotProperties_Response",  // message name
  45,  // number of fields
  sizeof(asystr2_interface__srv__GetRobotProperties_Response),
  asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_member_array,  // message members
  asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_type_support_handle = {
  0,
  &asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, GetRobotProperties_Response)() {
  if (!asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__srv__GetRobotProperties_Response__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "asystr2_interface/srv/detail/get_robot_properties__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_service_members = {
  "asystr2_interface__srv",  // service namespace
  "GetRobotProperties",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_Request_message_type_support_handle,
  NULL  // response message
  // asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_Response_message_type_support_handle
};

static rosidl_service_type_support_t asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_service_type_support_handle = {
  0,
  &asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, GetRobotProperties_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, GetRobotProperties_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, GetRobotProperties)() {
  if (!asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_service_type_support_handle.typesupport_identifier) {
    asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, GetRobotProperties_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, GetRobotProperties_Response)()->data;
  }

  return &asystr2_interface__srv__detail__get_robot_properties__rosidl_typesupport_introspection_c__GetRobotProperties_service_type_support_handle;
}
