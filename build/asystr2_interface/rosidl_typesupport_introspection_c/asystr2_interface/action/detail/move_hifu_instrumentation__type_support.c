// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from asystr2_interface:action/MoveHIFUInstrumentation.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
#include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "asystr2_interface/action/detail/move_hifu_instrumentation__functions.h"
#include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.h"


// Include directives for member types
// Member `motion`
// Member `type`
// Member `direction`
// Member `side`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__action__MoveHIFUInstrumentation_Goal__init(message_memory);
}

void asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_fini_function(void * message_memory)
{
  asystr2_interface__action__MoveHIFUInstrumentation_Goal__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_message_member_array[4] = {
  {
    "motion",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_Goal, motion),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_Goal, type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "direction",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_Goal, direction),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "side",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_Goal, side),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_message_members = {
  "asystr2_interface__action",  // message namespace
  "MoveHIFUInstrumentation_Goal",  // message name
  4,  // number of fields
  sizeof(asystr2_interface__action__MoveHIFUInstrumentation_Goal),
  asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_message_member_array,  // message members
  asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_message_type_support_handle = {
  0,
  &asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_Goal)() {
  if (!asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__action__MoveHIFUInstrumentation_Goal__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Goal_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__functions.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.h"


// Include directives for member types
// Member `status`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__action__MoveHIFUInstrumentation_Result__init(message_memory);
}

void asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_fini_function(void * message_memory)
{
  asystr2_interface__action__MoveHIFUInstrumentation_Result__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_message_member_array[1] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_Result, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_message_members = {
  "asystr2_interface__action",  // message namespace
  "MoveHIFUInstrumentation_Result",  // message name
  1,  // number of fields
  sizeof(asystr2_interface__action__MoveHIFUInstrumentation_Result),
  asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_message_member_array,  // message members
  asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_message_type_support_handle = {
  0,
  &asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_Result)() {
  if (!asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__action__MoveHIFUInstrumentation_Result__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Result_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__functions.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__action__MoveHIFUInstrumentation_Feedback__init(message_memory);
}

void asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_fini_function(void * message_memory)
{
  asystr2_interface__action__MoveHIFUInstrumentation_Feedback__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_message_member_array[1] = {
  {
    "feedback",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_Feedback, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_message_members = {
  "asystr2_interface__action",  // message namespace
  "MoveHIFUInstrumentation_Feedback",  // message name
  1,  // number of fields
  sizeof(asystr2_interface__action__MoveHIFUInstrumentation_Feedback),
  asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_message_member_array,  // message members
  asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_message_type_support_handle = {
  0,
  &asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_Feedback)() {
  if (!asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__action__MoveHIFUInstrumentation_Feedback__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_Feedback_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__functions.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.h"


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `goal`
#include "asystr2_interface/action/move_hifu_instrumentation.h"
// Member `goal`
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__init(message_memory);
}

void asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_fini_function(void * message_memory)
{
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "goal",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request, goal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_members = {
  "asystr2_interface__action",  // message namespace
  "MoveHIFUInstrumentation_SendGoal_Request",  // message name
  2,  // number of fields
  sizeof(asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request),
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_member_array,  // message members
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_type_support_handle = {
  0,
  &asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_SendGoal_Request)() {
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_Goal)();
  if (!asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__functions.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.h"


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/time.h"
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__init(message_memory);
}

void asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_fini_function(void * message_memory)
{
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_member_array[2] = {
  {
    "accepted",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response, accepted),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response, stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_members = {
  "asystr2_interface__action",  // message namespace
  "MoveHIFUInstrumentation_SendGoal_Response",  // message name
  2,  // number of fields
  sizeof(asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response),
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_member_array,  // message members
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_type_support_handle = {
  0,
  &asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_SendGoal_Response)() {
  asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, builtin_interfaces, msg, Time)();
  if (!asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_service_members = {
  "asystr2_interface__action",  // service namespace
  "MoveHIFUInstrumentation_SendGoal",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Request_message_type_support_handle,
  NULL  // response message
  // asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_Response_message_type_support_handle
};

static rosidl_service_type_support_t asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_service_type_support_handle = {
  0,
  &asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_SendGoal_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_SendGoal_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_SendGoal)() {
  if (!asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_service_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_SendGoal_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_SendGoal_Response)()->data;
  }

  return &asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_SendGoal_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__functions.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__init(message_memory);
}

void asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_fini_function(void * message_memory)
{
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_member_array[1] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_members = {
  "asystr2_interface__action",  // message namespace
  "MoveHIFUInstrumentation_GetResult_Request",  // message name
  1,  // number of fields
  sizeof(asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request),
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_member_array,  // message members
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_type_support_handle = {
  0,
  &asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_GetResult_Request)() {
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  if (!asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__functions.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "asystr2_interface/action/move_hifu_instrumentation.h"
// Member `result`
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__init(message_memory);
}

void asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_fini_function(void * message_memory)
{
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_member_array[2] = {
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_members = {
  "asystr2_interface__action",  // message namespace
  "MoveHIFUInstrumentation_GetResult_Response",  // message name
  2,  // number of fields
  sizeof(asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response),
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_member_array,  // message members
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_type_support_handle = {
  0,
  &asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_GetResult_Response)() {
  asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_Result)();
  if (!asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_service_members = {
  "asystr2_interface__action",  // service namespace
  "MoveHIFUInstrumentation_GetResult",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Request_message_type_support_handle,
  NULL  // response message
  // asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_Response_message_type_support_handle
};

static rosidl_service_type_support_t asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_service_type_support_handle = {
  0,
  &asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_GetResult_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_GetResult_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_GetResult)() {
  if (!asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_service_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_GetResult_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_GetResult_Response)()->data;
  }

  return &asystr2_interface__action__detail__move_hifu_instrumentation__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_GetResult_service_type_support_handle;
}

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__functions.h"
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.h"


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/uuid.h"
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__rosidl_typesupport_introspection_c.h"
// Member `feedback`
// already included above
// #include "asystr2_interface/action/move_hifu_instrumentation.h"
// Member `feedback`
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__init(message_memory);
}

void asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_fini_function(void * message_memory)
{
  asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_member_array[2] = {
  {
    "goal_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage, goal_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "feedback",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage, feedback),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_members = {
  "asystr2_interface__action",  // message namespace
  "MoveHIFUInstrumentation_FeedbackMessage",  // message name
  2,  // number of fields
  sizeof(asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage),
  asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_member_array,  // message members
  asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_type_support_handle = {
  0,
  &asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_FeedbackMessage)() {
  asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, unique_identifier_msgs, msg, UUID)();
  asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, action, MoveHIFUInstrumentation_Feedback)();
  if (!asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage__rosidl_typesupport_introspection_c__MoveHIFUInstrumentation_FeedbackMessage_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
