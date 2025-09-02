// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:msg/LJointStatus.idl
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
#include "asystr2_interface/msg/detail/l_joint_status__struct.h"
#include "asystr2_interface/msg/detail/l_joint_status__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__msg__l_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[51];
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
    assert(strncmp("asystr2_interface.msg._l_joint_status.LJointStatus", full_classname_dest, 50) == 0);
  }
  asystr2_interface__msg__LJointStatus * ros_message = _ros_message;
  {  // hard_fault_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "hard_fault_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->hard_fault_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // usage_fault_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "usage_fault_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->usage_fault_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // bus_fault
    PyObject * field = PyObject_GetAttrString(_pymsg, "bus_fault");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->bus_fault = (Py_True == field);
    Py_DECREF(field);
  }
  {  // memory_management_fault
    PyObject * field = PyObject_GetAttrString(_pymsg, "memory_management_fault");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->memory_management_fault = (Py_True == field);
    Py_DECREF(field);
  }
  {  // overvoltage_fault
    PyObject * field = PyObject_GetAttrString(_pymsg, "overvoltage_fault");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->overvoltage_fault = (Py_True == field);
    Py_DECREF(field);
  }
  {  // undervoltage_fault
    PyObject * field = PyObject_GetAttrString(_pymsg, "undervoltage_fault");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->undervoltage_fault = (Py_True == field);
    Py_DECREF(field);
  }
  {  // servo_can_communication_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "servo_can_communication_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->servo_can_communication_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // data_can_communication_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "data_can_communication_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->data_can_communication_error_flag = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__msg__l_joint_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of LJointStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.msg._l_joint_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "LJointStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__msg__LJointStatus * ros_message = (asystr2_interface__msg__LJointStatus *)raw_ros_message;
  {  // hard_fault_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->hard_fault_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "hard_fault_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // usage_fault_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->usage_fault_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "usage_fault_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // bus_fault
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->bus_fault ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "bus_fault", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // memory_management_fault
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->memory_management_fault ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "memory_management_fault", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // overvoltage_fault
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->overvoltage_fault ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "overvoltage_fault", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // undervoltage_fault
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->undervoltage_fault ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "undervoltage_fault", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // servo_can_communication_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->servo_can_communication_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "servo_can_communication_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // data_can_communication_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->data_can_communication_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "data_can_communication_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
