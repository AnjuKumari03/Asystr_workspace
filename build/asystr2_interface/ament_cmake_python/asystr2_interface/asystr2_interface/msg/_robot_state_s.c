// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:msg/RobotState.idl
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
#include "asystr2_interface/msg/detail/robot_state__struct.h"
#include "asystr2_interface/msg/detail/robot_state__functions.h"

bool asystr2_interface__msg__spatial__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__spatial__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__temporal__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__temporal__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__temporal__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__temporal__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__temporal__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__temporal__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__temporal__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__temporal__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__temporal__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__temporal__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__temporal__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__temporal__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__temporal__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__temporal__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__temporal__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__temporal__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__msg__robot_state__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[46];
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
    assert(strncmp("asystr2_interface.msg._robot_state.RobotState", full_classname_dest, 45) == 0);
  }
  asystr2_interface__msg__RobotState * ros_message = _ros_message;
  {  // arm_spatial
    PyObject * field = PyObject_GetAttrString(_pymsg, "arm_spatial");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__spatial__convert_from_py(field, &ros_message->arm_spatial)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // guide_block_joint
    PyObject * field = PyObject_GetAttrString(_pymsg, "guide_block_joint");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->guide_block_joint = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // joint_1_temporal
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_1_temporal");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__temporal__convert_from_py(field, &ros_message->joint_1_temporal)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_2_temporal
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_2_temporal");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__temporal__convert_from_py(field, &ros_message->joint_2_temporal)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_3_temporal
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_3_temporal");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__temporal__convert_from_py(field, &ros_message->joint_3_temporal)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_4_temporal
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_4_temporal");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__temporal__convert_from_py(field, &ros_message->joint_4_temporal)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_5_temporal
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_5_temporal");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__temporal__convert_from_py(field, &ros_message->joint_5_temporal)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // joint_6_temporal
    PyObject * field = PyObject_GetAttrString(_pymsg, "joint_6_temporal");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__temporal__convert_from_py(field, &ros_message->joint_6_temporal)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // syscon_temporal
    PyObject * field = PyObject_GetAttrString(_pymsg, "syscon_temporal");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__temporal__convert_from_py(field, &ros_message->syscon_temporal)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // arm_temporal
    PyObject * field = PyObject_GetAttrString(_pymsg, "arm_temporal");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__temporal__convert_from_py(field, &ros_message->arm_temporal)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__msg__robot_state__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of RobotState */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.msg._robot_state");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "RobotState");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__msg__RobotState * ros_message = (asystr2_interface__msg__RobotState *)raw_ros_message;
  {  // arm_spatial
    PyObject * field = NULL;
    field = asystr2_interface__msg__spatial__convert_to_py(&ros_message->arm_spatial);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "arm_spatial", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // guide_block_joint
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->guide_block_joint);
    {
      int rc = PyObject_SetAttrString(_pymessage, "guide_block_joint", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_1_temporal
    PyObject * field = NULL;
    field = asystr2_interface__msg__temporal__convert_to_py(&ros_message->joint_1_temporal);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_1_temporal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_2_temporal
    PyObject * field = NULL;
    field = asystr2_interface__msg__temporal__convert_to_py(&ros_message->joint_2_temporal);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_2_temporal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_3_temporal
    PyObject * field = NULL;
    field = asystr2_interface__msg__temporal__convert_to_py(&ros_message->joint_3_temporal);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_3_temporal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_4_temporal
    PyObject * field = NULL;
    field = asystr2_interface__msg__temporal__convert_to_py(&ros_message->joint_4_temporal);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_4_temporal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_5_temporal
    PyObject * field = NULL;
    field = asystr2_interface__msg__temporal__convert_to_py(&ros_message->joint_5_temporal);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_5_temporal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // joint_6_temporal
    PyObject * field = NULL;
    field = asystr2_interface__msg__temporal__convert_to_py(&ros_message->joint_6_temporal);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "joint_6_temporal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // syscon_temporal
    PyObject * field = NULL;
    field = asystr2_interface__msg__temporal__convert_to_py(&ros_message->syscon_temporal);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "syscon_temporal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // arm_temporal
    PyObject * field = NULL;
    field = asystr2_interface__msg__temporal__convert_to_py(&ros_message->arm_temporal);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "arm_temporal", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
