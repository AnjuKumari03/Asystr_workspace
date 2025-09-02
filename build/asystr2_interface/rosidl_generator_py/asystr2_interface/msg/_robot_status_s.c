// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:msg/RobotStatus.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "asystr2_interface/msg/detail/robot_status__struct.h"
#include "asystr2_interface/msg/detail/robot_status__functions.h"

bool asystr2_interface__msg__joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__l_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__l_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_l_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_l_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__l_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__l_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_l_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_l_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__l_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__l_joint_status__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__extended_l_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__extended_l_joint_status__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__msg__robot_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[48];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("asystr2_interface.msg._robot_status.RobotStatus", full_classname_dest, 47) == 0);
  }
  asystr2_interface__msg__RobotStatus * ros_message = _ros_message;
  {  // motion_done_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "motion_done_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->motion_done_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // joint_1_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_1_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__joint_status__convert_from_py(field, &ros_message->joint_1_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_joint_1_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_joint_1_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_joint_status__convert_from_py(field, &ros_message->extended_joint_1_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_2_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_2_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__joint_status__convert_from_py(field, &ros_message->joint_2_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_joint_2_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_joint_2_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_joint_status__convert_from_py(field, &ros_message->extended_joint_2_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // ljoint_1_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "ljoint_1_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__l_joint_status__convert_from_py(field, &ros_message->ljoint_1_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_ljoint_1_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_ljoint_1_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_l_joint_status__convert_from_py(field, &ros_message->extended_ljoint_1_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_3_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_3_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__joint_status__convert_from_py(field, &ros_message->joint_3_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_joint_3_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_joint_3_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_joint_status__convert_from_py(field, &ros_message->extended_joint_3_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_4_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_4_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__joint_status__convert_from_py(field, &ros_message->joint_4_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_joint_4_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_joint_4_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_joint_status__convert_from_py(field, &ros_message->extended_joint_4_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // ljoint_2_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "ljoint_2_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__l_joint_status__convert_from_py(field, &ros_message->ljoint_2_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_ljoint_2_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_ljoint_2_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_l_joint_status__convert_from_py(field, &ros_message->extended_ljoint_2_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_5_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_5_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__joint_status__convert_from_py(field, &ros_message->joint_5_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_joint_5_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_joint_5_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_joint_status__convert_from_py(field, &ros_message->extended_joint_5_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_6_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_6_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__joint_status__convert_from_py(field, &ros_message->joint_6_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_joint_6_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_joint_6_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_joint_status__convert_from_py(field, &ros_message->extended_joint_6_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // ljoint_3_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "ljoint_3_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__l_joint_status__convert_from_py(field, &ros_message->ljoint_3_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // extended_ljoint_3_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "extended_ljoint_3_status");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__extended_l_joint_status__convert_from_py(field, &ros_message->extended_ljoint_3_status)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__msg__robot_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of RobotStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.msg._robot_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "RobotStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__msg__RobotStatus * ros_message = (asystr2_interface__msg__RobotStatus *)raw_ros_message;
  {  // motion_done_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->motion_done_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motion_done_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_1_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__joint_status__convert_to_py(&ros_message->joint_1_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_1_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_joint_1_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_joint_status__convert_to_py(&ros_message->extended_joint_1_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_joint_1_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_2_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__joint_status__convert_to_py(&ros_message->joint_2_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_2_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_joint_2_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_joint_status__convert_to_py(&ros_message->extended_joint_2_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_joint_2_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ljoint_1_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__l_joint_status__convert_to_py(&ros_message->ljoint_1_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "ljoint_1_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_ljoint_1_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_l_joint_status__convert_to_py(&ros_message->extended_ljoint_1_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_ljoint_1_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_3_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__joint_status__convert_to_py(&ros_message->joint_3_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_3_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_joint_3_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_joint_status__convert_to_py(&ros_message->extended_joint_3_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_joint_3_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_4_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__joint_status__convert_to_py(&ros_message->joint_4_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_4_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_joint_4_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_joint_status__convert_to_py(&ros_message->extended_joint_4_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_joint_4_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ljoint_2_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__l_joint_status__convert_to_py(&ros_message->ljoint_2_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "ljoint_2_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_ljoint_2_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_l_joint_status__convert_to_py(&ros_message->extended_ljoint_2_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_ljoint_2_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_5_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__joint_status__convert_to_py(&ros_message->joint_5_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_5_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_joint_5_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_joint_status__convert_to_py(&ros_message->extended_joint_5_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_joint_5_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_6_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__joint_status__convert_to_py(&ros_message->joint_6_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_6_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_joint_6_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_joint_status__convert_to_py(&ros_message->extended_joint_6_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_joint_6_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ljoint_3_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__l_joint_status__convert_to_py(&ros_message->ljoint_3_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "ljoint_3_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // extended_ljoint_3_status
    PyObject * field = NULL;
    field = asystr2_interface__msg__extended_l_joint_status__convert_to_py(&ros_message->extended_ljoint_3_status);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "extended_ljoint_3_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
