// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:msg/Spatial.idl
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
#include "asystr2_interface/msg/detail/spatial__struct.h"
#include "asystr2_interface/msg/detail/spatial__functions.h"

bool asystr2_interface__msg__pose__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__pose__convert_to_py(void * raw_ros_message);
bool asystr2_interface__msg__pose__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * asystr2_interface__msg__pose__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__msg__spatial__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[39];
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
    assert(strncmp("asystr2_interface.msg._spatial.Spatial", full_classname_dest, 38) == 0);
  }
  asystr2_interface__msg__Spatial * ros_message = _ros_message;
  {  // flange_pose
    PyObject * field = PyObject_GetAttrString(_pymsg, "flange_pose");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__pose__convert_from_py(field, &ros_message->flange_pose)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // tool_pose
    PyObject * field = PyObject_GetAttrString(_pymsg, "tool_pose");
    if (!field) {
      return false;
    }
    if (!asystr2_interface__msg__pose__convert_from_py(field, &ros_message->tool_pose)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__msg__spatial__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of Spatial */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.msg._spatial");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "Spatial");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__msg__Spatial * ros_message = (asystr2_interface__msg__Spatial *)raw_ros_message;
  {  // flange_pose
    PyObject * field = NULL;
    field = asystr2_interface__msg__pose__convert_to_py(&ros_message->flange_pose);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "flange_pose", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // tool_pose
    PyObject * field = NULL;
    field = asystr2_interface__msg__pose__convert_to_py(&ros_message->tool_pose);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "tool_pose", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
