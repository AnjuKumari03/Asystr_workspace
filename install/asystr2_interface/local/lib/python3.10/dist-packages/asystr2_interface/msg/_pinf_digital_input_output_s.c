// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:msg/PINFDigitalInputOutput.idl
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
#include "asystr2_interface/msg/detail/pinf_digital_input_output__struct.h"
#include "asystr2_interface/msg/detail/pinf_digital_input_output__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__msg__pinf_digital_input_output__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[72];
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
    assert(strncmp("asystr2_interface.msg._pinf_digital_input_output.PINFDigitalInputOutput", full_classname_dest, 71) == 0);
  }
  asystr2_interface__msg__PINFDigitalInputOutput * ros_message = _ros_message;
  {  // digital_input_output_1
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_1");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_1 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_2
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_2");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_2 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_3
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_3");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_3 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_4
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_4");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_4 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_5
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_5");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_5 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_6
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_6");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_6 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_7
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_7");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_7 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_8
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_8");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_8 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_9
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_9");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_9 = (Py_True == field);
    Py_DECREF(field);
  }
  {  // digital_input_output_10
    PyObject * field = PyObject_GetAttrString(_pymsg, "digital_input_output_10");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->digital_input_output_10 = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__msg__pinf_digital_input_output__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of PINFDigitalInputOutput */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.msg._pinf_digital_input_output");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "PINFDigitalInputOutput");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__msg__PINFDigitalInputOutput * ros_message = (asystr2_interface__msg__PINFDigitalInputOutput *)raw_ros_message;
  {  // digital_input_output_1
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_1 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_1", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_2
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_2 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_2", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_3
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_3 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_3", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_4
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_4 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_4", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_5
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_5 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_5", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_6
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_6 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_6", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_7
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_7 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_7", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_8
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_8 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_8", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_9
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_9 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_9", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // digital_input_output_10
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->digital_input_output_10 ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "digital_input_output_10", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
