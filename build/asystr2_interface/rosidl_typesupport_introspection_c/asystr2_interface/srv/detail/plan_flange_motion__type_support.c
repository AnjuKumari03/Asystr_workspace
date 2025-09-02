// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from asystr2_interface:srv/PlanFlangeMotion.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "asystr2_interface/srv/detail/plan_flange_motion__rosidl_typesupport_introspection_c.h"
#include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "asystr2_interface/srv/detail/plan_flange_motion__functions.h"
#include "asystr2_interface/srv/detail/plan_flange_motion__struct.h"


// Include directives for member types
// Member `motion_type`
// Member `planner_type`
// Member `traj_type`
// Member `file_name`
#include "rosidl_runtime_c/string_functions.h"
// Member `pose`
#include "asystr2_interface/msg/task_space_pose.h"
// Member `pose`
#include "asystr2_interface/msg/detail/task_space_pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__srv__PlanFlangeMotion_Request__init(message_memory);
}

void asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_fini_function(void * message_memory)
{
  asystr2_interface__srv__PlanFlangeMotion_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_member_array[5] = {
  {
    "motion_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__PlanFlangeMotion_Request, motion_type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "planner_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__PlanFlangeMotion_Request, planner_type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "traj_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__PlanFlangeMotion_Request, traj_type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__PlanFlangeMotion_Request, pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "file_name",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__PlanFlangeMotion_Request, file_name),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_members = {
  "asystr2_interface__srv",  // message namespace
  "PlanFlangeMotion_Request",  // message name
  5,  // number of fields
  sizeof(asystr2_interface__srv__PlanFlangeMotion_Request),
  asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_member_array,  // message members
  asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_type_support_handle = {
  0,
  &asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, PlanFlangeMotion_Request)() {
  asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, msg, TaskSpacePose)();
  if (!asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__srv__PlanFlangeMotion_Request__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "asystr2_interface/srv/detail/plan_flange_motion__rosidl_typesupport_introspection_c.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "asystr2_interface/srv/detail/plan_flange_motion__functions.h"
// already included above
// #include "asystr2_interface/srv/detail/plan_flange_motion__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  asystr2_interface__srv__PlanFlangeMotion_Response__init(message_memory);
}

void asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_fini_function(void * message_memory)
{
  asystr2_interface__srv__PlanFlangeMotion_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_member_array[1] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(asystr2_interface__srv__PlanFlangeMotion_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_members = {
  "asystr2_interface__srv",  // message namespace
  "PlanFlangeMotion_Response",  // message name
  1,  // number of fields
  sizeof(asystr2_interface__srv__PlanFlangeMotion_Response),
  asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_member_array,  // message members
  asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_type_support_handle = {
  0,
  &asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, PlanFlangeMotion_Response)() {
  if (!asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_type_support_handle.typesupport_identifier) {
    asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &asystr2_interface__srv__PlanFlangeMotion_Response__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "asystr2_interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "asystr2_interface/srv/detail/plan_flange_motion__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_service_members = {
  "asystr2_interface__srv",  // service namespace
  "PlanFlangeMotion",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_Request_message_type_support_handle,
  NULL  // response message
  // asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_Response_message_type_support_handle
};

static rosidl_service_type_support_t asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_service_type_support_handle = {
  0,
  &asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, PlanFlangeMotion_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, PlanFlangeMotion_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_asystr2_interface
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, PlanFlangeMotion)() {
  if (!asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_service_type_support_handle.typesupport_identifier) {
    asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, PlanFlangeMotion_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, asystr2_interface, srv, PlanFlangeMotion_Response)()->data;
  }

  return &asystr2_interface__srv__detail__plan_flange_motion__rosidl_typesupport_introspection_c__PlanFlangeMotion_service_type_support_handle;
}
