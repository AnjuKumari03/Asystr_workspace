// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:srv/GenerateTrajectory.idl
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
#include "asystr2_interface/srv/detail/generate_trajectory__struct.h"
#include "asystr2_interface/srv/detail/generate_trajectory__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__srv__generate_trajectory__request__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[70];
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
    assert(strncmp("asystr2_interface.srv._generate_trajectory.GenerateTrajectory_Request", full_classname_dest, 69) == 0);
  }
  asystr2_interface__srv__GenerateTrajectory_Request * ros_message = _ros_message;
  {  // generate_moveit_trajectory
    PyObject * field = PyObject_GetAttrString(_pymsg, "generate_moveit_trajectory");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->generate_moveit_trajectory = (Py_True == field);
    Py_DECREF(field);
  }
  {  // generate_asystr_trajectory
    PyObject * field = PyObject_GetAttrString(_pymsg, "generate_asystr_trajectory");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->generate_asystr_trajectory = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__srv__generate_trajectory__request__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of GenerateTrajectory_Request */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.srv._generate_trajectory");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "GenerateTrajectory_Request");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__srv__GenerateTrajectory_Request * ros_message = (asystr2_interface__srv__GenerateTrajectory_Request *)raw_ros_message;
  {  // generate_moveit_trajectory
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->generate_moveit_trajectory ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "generate_moveit_trajectory", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // generate_asystr_trajectory
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->generate_asystr_trajectory ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "generate_asystr_trajectory", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
// already included above
// #include <Python.h>
// already included above
// #include <stdbool.h>
// already included above
// #include "numpy/ndarrayobject.h"
// already included above
// #include "rosidl_runtime_c/visibility_control.h"
// already included above
// #include "asystr2_interface/srv/detail/generate_trajectory__struct.h"
// already included above
// #include "asystr2_interface/srv/detail/generate_trajectory__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__srv__generate_trajectory__response__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[71];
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
    assert(strncmp("asystr2_interface.srv._generate_trajectory.GenerateTrajectory_Response", full_classname_dest, 70) == 0);
  }
  asystr2_interface__srv__GenerateTrajectory_Response * ros_message = _ros_message;
  {  // success
    PyObject * field = PyObject_GetAttrString(_pymsg, "success");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->success = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__srv__generate_trajectory__response__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of GenerateTrajectory_Response */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.srv._generate_trajectory");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "GenerateTrajectory_Response");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__srv__GenerateTrajectory_Response * ros_message = (asystr2_interface__srv__GenerateTrajectory_Response *)raw_ros_message;
  {  // success
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->success ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "success", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
