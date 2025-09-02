// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:msg/JointStatus.idl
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
#include "asystr2_interface/msg/detail/joint_status__struct.h"
#include "asystr2_interface/msg/detail/joint_status__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__msg__joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("asystr2_interface.msg._joint_status.JointStatus", full_classname_dest, 47) == 0);
  }
  asystr2_interface__msg__JointStatus * ros_message = _ros_message;
  {  // critical_joint_angle_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "critical_joint_angle_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->critical_joint_angle_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // over_current_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "over_current_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->over_current_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_driver_fault_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_driver_fault_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_driver_fault_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // tracking_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "tracking_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->tracking_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // steady_state_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "steady_state_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->steady_state_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // over_temperature_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "over_temperature_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->over_temperature_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // encoder_communication_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "encoder_communication_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->encoder_communication_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // warning_joint_angle_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "warning_joint_angle_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->warning_joint_angle_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // tracking_collision_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "tracking_collision_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->tracking_collision_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // reference_angle_timeout_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "reference_angle_timeout_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->reference_angle_timeout_flag = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__msg__joint_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of JointStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.msg._joint_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "JointStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__msg__JointStatus * ros_message = (asystr2_interface__msg__JointStatus *)raw_ros_message;
  {  // critical_joint_angle_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->critical_joint_angle_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "critical_joint_angle_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // over_current_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->over_current_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "over_current_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_driver_fault_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_driver_fault_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_driver_fault_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // tracking_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->tracking_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "tracking_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steady_state_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->steady_state_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steady_state_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // over_temperature_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->over_temperature_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "over_temperature_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // encoder_communication_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->encoder_communication_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "encoder_communication_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // warning_joint_angle_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->warning_joint_angle_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "warning_joint_angle_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // tracking_collision_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->tracking_collision_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "tracking_collision_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // reference_angle_timeout_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->reference_angle_timeout_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "reference_angle_timeout_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
