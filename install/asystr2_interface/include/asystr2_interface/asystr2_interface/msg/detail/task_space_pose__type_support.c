// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from asystr2_interface:msg/TaskSpacePose.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "asystr2_interface/msg/detail/task_space_pose__rosidl_typesupport_introspection_c.h"
#include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "asystr2_interface/msg/detail/task_space_pose__functions.h"
#include "asystr2_interface/msg/detail/task_space_pose__struct.h"


// Include directives for member types
// Member `euler_angle_pose`
#include "asystr2_interface/msg/euler_angle_pose.h"
// Member `euler_angle_pose`
#include "asystr2_interface/msg/detail/euler_angle_pose__rosidl_typesupport_introspection_c.h"
// Member `quaternion_pose`
#include "asystr2_interface/msg/quaternion_pose.h"
// Member `quaternion_pose`
#include "asystr2_interface/msg/detail/quaternion_pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__msg__TaskSpacePose__init(message_memory);
}

void asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_fini_function(void * message_memory)
{
  asystr2_interface__msg__TaskSpacePose__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_member_array[5] = {
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__msg__TaskSpacePose, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__msg__TaskSpacePose, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "z",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__msg__TaskSpacePose, z),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "euler_angle_pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__msg__TaskSpacePose, euler_angle_pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "quaternion_pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__msg__TaskSpacePose, quaternion_pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_members = {
  "asystr2_interface__msg",  // message namespace
  "TaskSpacePose",  // message name
  5,  // number of fields
  sizeof(asystr2_interface__msg__TaskSpacePose),
  asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_member_array,  // message members
  asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_type_support_handle = {
  0,
  &asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, msg, TaskSpacePose)() {
  asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, msg, EulerAnglePose)();
  asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, msg, QuaternionPose)();
  if (!asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__msg__TaskSpacePose__rosidl_typesupport_introspection_c__TaskSpacePose_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
