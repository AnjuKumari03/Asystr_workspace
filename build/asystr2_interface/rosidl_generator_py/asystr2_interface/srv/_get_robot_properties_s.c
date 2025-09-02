// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:srv/GetRobotProperties.idl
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
#include "asystr2_interface/srv/detail/get_robot_properties__struct.h"
#include "asystr2_interface/srv/detail/get_robot_properties__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__srv__get_robot_properties__request__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("asystr2_interface.srv._get_robot_properties.GetRobotProperties_Request", full_classname_dest, 70) == 0);
  }
  asystr2_interface__srv__GetRobotProperties_Request * ros_message = _ros_message;
  ros_message->structure_needs_at_least_one_member = 0;

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__srv__get_robot_properties__request__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of GetRobotProperties_Request */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.srv._get_robot_properties");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "GetRobotProperties_Request");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  (void)raw_ros_message;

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
// #include "asystr2_interface/srv/detail/get_robot_properties__struct.h"
// already included above
// #include "asystr2_interface/srv/detail/get_robot_properties__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__srv__get_robot_properties__response__convert_from_py(PyObject * _pymsg, void * _ros_message)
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
    assert(strncmp("asystr2_interface.srv._get_robot_properties.GetRobotProperties_Response", full_classname_dest, 71) == 0);
  }
  asystr2_interface__srv__GetRobotProperties_Response * ros_message = _ros_message;
  {  // dh_parameters
    PyObject * field = PyObject_GetAttrString(_pymsg, "dh_parameters");
    if (!field) {
      return false;
    }
    if (PyObject_CheckBuffer(field)) {
      // Optimization for converting arrays of primitives
      Py_buffer view;
      int rc = PyObject_GetBuffer(field, &view, PyBUF_SIMPLE);
      if (rc < 0) {
        Py_DECREF(field);
        return false;
      }
      Py_ssize_t size = view.len / sizeof(double);
      if (!rosidl_runtime_c__double__Sequence__init(&(ros_message->dh_parameters), size)) {
        PyErr_SetString(PyExc_RuntimeError, "unable to create double__Sequence ros_message");
        PyBuffer_Release(&view);
        Py_DECREF(field);
        return false;
      }
      double * dest = ros_message->dh_parameters.data;
      rc = PyBuffer_ToContiguous(dest, &view, view.len, 'C');
      if (rc < 0) {
        PyBuffer_Release(&view);
        Py_DECREF(field);
        return false;
      }
      PyBuffer_Release(&view);
    } else {
      PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'dh_parameters'");
      if (!seq_field) {
        Py_DECREF(field);
        return false;
      }
      Py_ssize_t size = PySequence_Size(field);
      if (-1 == size) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
      if (!rosidl_runtime_c__double__Sequence__init(&(ros_message->dh_parameters), size)) {
        PyErr_SetString(PyExc_RuntimeError, "unable to create double__Sequence ros_message");
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
      double * dest = ros_message->dh_parameters.data;
      for (Py_ssize_t i = 0; i < size; ++i) {
        PyObject * item = PySequence_Fast_GET_ITEM(seq_field, i);
        if (!item) {
          Py_DECREF(seq_field);
          Py_DECREF(field);
          return false;
        }
        assert(PyFloat_Check(item));
        double tmp = PyFloat_AS_DOUBLE(item);
        memcpy(&dest[i], &tmp, sizeof(double));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // mass_parameters
    PyObject * field = PyObject_GetAttrString(_pymsg, "mass_parameters");
    if (!field) {
      return false;
    }
    if (PyObject_CheckBuffer(field)) {
      // Optimization for converting arrays of primitives
      Py_buffer view;
      int rc = PyObject_GetBuffer(field, &view, PyBUF_SIMPLE);
      if (rc < 0) {
        Py_DECREF(field);
        return false;
      }
      Py_ssize_t size = view.len / sizeof(double);
      if (!rosidl_runtime_c__double__Sequence__init(&(ros_message->mass_parameters), size)) {
        PyErr_SetString(PyExc_RuntimeError, "unable to create double__Sequence ros_message");
        PyBuffer_Release(&view);
        Py_DECREF(field);
        return false;
      }
      double * dest = ros_message->mass_parameters.data;
      rc = PyBuffer_ToContiguous(dest, &view, view.len, 'C');
      if (rc < 0) {
        PyBuffer_Release(&view);
        Py_DECREF(field);
        return false;
      }
      PyBuffer_Release(&view);
    } else {
      PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'mass_parameters'");
      if (!seq_field) {
        Py_DECREF(field);
        return false;
      }
      Py_ssize_t size = PySequence_Size(field);
      if (-1 == size) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
      if (!rosidl_runtime_c__double__Sequence__init(&(ros_message->mass_parameters), size)) {
        PyErr_SetString(PyExc_RuntimeError, "unable to create double__Sequence ros_message");
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
      double * dest = ros_message->mass_parameters.data;
      for (Py_ssize_t i = 0; i < size; ++i) {
        PyObject * item = PySequence_Fast_GET_ITEM(seq_field, i);
        if (!item) {
          Py_DECREF(seq_field);
          Py_DECREF(field);
          return false;
        }
        assert(PyFloat_Check(item));
        double tmp = PyFloat_AS_DOUBLE(item);
        memcpy(&dest[i], &tmp, sizeof(double));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // length_parameters
    PyObject * field = PyObject_GetAttrString(_pymsg, "length_parameters");
    if (!field) {
      return false;
    }
    if (PyObject_CheckBuffer(field)) {
      // Optimization for converting arrays of primitives
      Py_buffer view;
      int rc = PyObject_GetBuffer(field, &view, PyBUF_SIMPLE);
      if (rc < 0) {
        Py_DECREF(field);
        return false;
      }
      Py_ssize_t size = view.len / sizeof(double);
      if (!rosidl_runtime_c__double__Sequence__init(&(ros_message->length_parameters), size)) {
        PyErr_SetString(PyExc_RuntimeError, "unable to create double__Sequence ros_message");
        PyBuffer_Release(&view);
        Py_DECREF(field);
        return false;
      }
      double * dest = ros_message->length_parameters.data;
      rc = PyBuffer_ToContiguous(dest, &view, view.len, 'C');
      if (rc < 0) {
        PyBuffer_Release(&view);
        Py_DECREF(field);
        return false;
      }
      PyBuffer_Release(&view);
    } else {
      PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'length_parameters'");
      if (!seq_field) {
        Py_DECREF(field);
        return false;
      }
      Py_ssize_t size = PySequence_Size(field);
      if (-1 == size) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
      if (!rosidl_runtime_c__double__Sequence__init(&(ros_message->length_parameters), size)) {
        PyErr_SetString(PyExc_RuntimeError, "unable to create double__Sequence ros_message");
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
      double * dest = ros_message->length_parameters.data;
      for (Py_ssize_t i = 0; i < size; ++i) {
        PyObject * item = PySequence_Fast_GET_ITEM(seq_field, i);
        if (!item) {
          Py_DECREF(seq_field);
          Py_DECREF(field);
          return false;
        }
        assert(PyFloat_Check(item));
        double tmp = PyFloat_AS_DOUBLE(item);
        memcpy(&dest[i], &tmp, sizeof(double));
      }
      Py_DECREF(seq_field);
    }
    Py_DECREF(field);
  }
  {  // gravity_parameter
    PyObject * field = PyObject_GetAttrString(_pymsg, "gravity_parameter");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->gravity_parameter = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_j1
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_j1");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_j1 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_j1
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_j1");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_j1 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_limit_j1
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_limit_j1");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_limit_j1 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // acc_limit_j1
    PyObject * field = PyObject_GetAttrString(_pymsg, "acc_limit_j1");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->acc_limit_j1 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // jerk_limit_j1
    PyObject * field = PyObject_GetAttrString(_pymsg, "jerk_limit_j1");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->jerk_limit_j1 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_j2
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_j2");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_j2 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_j2
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_j2");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_j2 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_limit_j2
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_limit_j2");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_limit_j2 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // acc_limit_j2
    PyObject * field = PyObject_GetAttrString(_pymsg, "acc_limit_j2");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->acc_limit_j2 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // jerk_limit_j2
    PyObject * field = PyObject_GetAttrString(_pymsg, "jerk_limit_j2");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->jerk_limit_j2 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_j3
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_j3");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_j3 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_j3
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_j3");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_j3 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_limit_j3
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_limit_j3");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_limit_j3 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // acc_limit_j3
    PyObject * field = PyObject_GetAttrString(_pymsg, "acc_limit_j3");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->acc_limit_j3 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // jerk_limit_j3
    PyObject * field = PyObject_GetAttrString(_pymsg, "jerk_limit_j3");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->jerk_limit_j3 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_j4
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_j4");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_j4 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_j4
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_j4");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_j4 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_limit_j4
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_limit_j4");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_limit_j4 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // acc_limit_j4
    PyObject * field = PyObject_GetAttrString(_pymsg, "acc_limit_j4");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->acc_limit_j4 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // jerk_limit_j4
    PyObject * field = PyObject_GetAttrString(_pymsg, "jerk_limit_j4");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->jerk_limit_j4 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_j5
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_j5");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_j5 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_j5
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_j5");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_j5 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_limit_j5
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_limit_j5");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_limit_j5 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // acc_limit_j5
    PyObject * field = PyObject_GetAttrString(_pymsg, "acc_limit_j5");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->acc_limit_j5 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // jerk_limit_j5
    PyObject * field = PyObject_GetAttrString(_pymsg, "jerk_limit_j5");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->jerk_limit_j5 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_j6
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_j6");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_j6 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_j6
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_j6");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_j6 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // vel_limit_j6
    PyObject * field = PyObject_GetAttrString(_pymsg, "vel_limit_j6");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->vel_limit_j6 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // acc_limit_j6
    PyObject * field = PyObject_GetAttrString(_pymsg, "acc_limit_j6");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->acc_limit_j6 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // jerk_limit_j6
    PyObject * field = PyObject_GetAttrString(_pymsg, "jerk_limit_j6");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->jerk_limit_j6 = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_x = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_x
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_x");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_x = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_y = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_y
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_y");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_y = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_z
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_z");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_z = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_z
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_z");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_z = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_end_effector_vel
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_end_effector_vel");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_end_effector_vel = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_end_effector_acc
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_end_effector_acc");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_end_effector_acc = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_end_effector_jerk
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_end_effector_jerk");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_end_effector_jerk = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // min_radius
    PyObject * field = PyObject_GetAttrString(_pymsg, "min_radius");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->min_radius = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // max_radius
    PyObject * field = PyObject_GetAttrString(_pymsg, "max_radius");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->max_radius = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__srv__get_robot_properties__response__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of GetRobotProperties_Response */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.srv._get_robot_properties");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "GetRobotProperties_Response");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__srv__GetRobotProperties_Response * ros_message = (asystr2_interface__srv__GetRobotProperties_Response *)raw_ros_message;
  {  // dh_parameters
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "dh_parameters");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "array.array") == 0);
    // ensure that itemsize matches the sizeof of the ROS message field
    PyObject * itemsize_attr = PyObject_GetAttrString(field, "itemsize");
    assert(itemsize_attr != NULL);
    size_t itemsize = PyLong_AsSize_t(itemsize_attr);
    Py_DECREF(itemsize_attr);
    if (itemsize != sizeof(double)) {
      PyErr_SetString(PyExc_RuntimeError, "itemsize doesn't match expectation");
      Py_DECREF(field);
      return NULL;
    }
    // clear the array, poor approach to remove potential default values
    Py_ssize_t length = PyObject_Length(field);
    if (-1 == length) {
      Py_DECREF(field);
      return NULL;
    }
    if (length > 0) {
      PyObject * pop = PyObject_GetAttrString(field, "pop");
      assert(pop != NULL);
      for (Py_ssize_t i = 0; i < length; ++i) {
        PyObject * ret = PyObject_CallFunctionObjArgs(pop, NULL);
        if (!ret) {
          Py_DECREF(pop);
          Py_DECREF(field);
          return NULL;
        }
        Py_DECREF(ret);
      }
      Py_DECREF(pop);
    }
    if (ros_message->dh_parameters.size > 0) {
      // populating the array.array using the frombytes method
      PyObject * frombytes = PyObject_GetAttrString(field, "frombytes");
      assert(frombytes != NULL);
      double * src = &(ros_message->dh_parameters.data[0]);
      PyObject * data = PyBytes_FromStringAndSize((const char *)src, ros_message->dh_parameters.size * sizeof(double));
      assert(data != NULL);
      PyObject * ret = PyObject_CallFunctionObjArgs(frombytes, data, NULL);
      Py_DECREF(data);
      Py_DECREF(frombytes);
      if (!ret) {
        Py_DECREF(field);
        return NULL;
      }
      Py_DECREF(ret);
    }
    Py_DECREF(field);
  }
  {  // mass_parameters
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "mass_parameters");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "array.array") == 0);
    // ensure that itemsize matches the sizeof of the ROS message field
    PyObject * itemsize_attr = PyObject_GetAttrString(field, "itemsize");
    assert(itemsize_attr != NULL);
    size_t itemsize = PyLong_AsSize_t(itemsize_attr);
    Py_DECREF(itemsize_attr);
    if (itemsize != sizeof(double)) {
      PyErr_SetString(PyExc_RuntimeError, "itemsize doesn't match expectation");
      Py_DECREF(field);
      return NULL;
    }
    // clear the array, poor approach to remove potential default values
    Py_ssize_t length = PyObject_Length(field);
    if (-1 == length) {
      Py_DECREF(field);
      return NULL;
    }
    if (length > 0) {
      PyObject * pop = PyObject_GetAttrString(field, "pop");
      assert(pop != NULL);
      for (Py_ssize_t i = 0; i < length; ++i) {
        PyObject * ret = PyObject_CallFunctionObjArgs(pop, NULL);
        if (!ret) {
          Py_DECREF(pop);
          Py_DECREF(field);
          return NULL;
        }
        Py_DECREF(ret);
      }
      Py_DECREF(pop);
    }
    if (ros_message->mass_parameters.size > 0) {
      // populating the array.array using the frombytes method
      PyObject * frombytes = PyObject_GetAttrString(field, "frombytes");
      assert(frombytes != NULL);
      double * src = &(ros_message->mass_parameters.data[0]);
      PyObject * data = PyBytes_FromStringAndSize((const char *)src, ros_message->mass_parameters.size * sizeof(double));
      assert(data != NULL);
      PyObject * ret = PyObject_CallFunctionObjArgs(frombytes, data, NULL);
      Py_DECREF(data);
      Py_DECREF(frombytes);
      if (!ret) {
        Py_DECREF(field);
        return NULL;
      }
      Py_DECREF(ret);
    }
    Py_DECREF(field);
  }
  {  // length_parameters
    PyObject * field = NULL;
    field = PyObject_GetAttrString(_pymessage, "length_parameters");
    if (!field) {
      return NULL;
    }
    assert(field->ob_type != NULL);
    assert(field->ob_type->tp_name != NULL);
    assert(strcmp(field->ob_type->tp_name, "array.array") == 0);
    // ensure that itemsize matches the sizeof of the ROS message field
    PyObject * itemsize_attr = PyObject_GetAttrString(field, "itemsize");
    assert(itemsize_attr != NULL);
    size_t itemsize = PyLong_AsSize_t(itemsize_attr);
    Py_DECREF(itemsize_attr);
    if (itemsize != sizeof(double)) {
      PyErr_SetString(PyExc_RuntimeError, "itemsize doesn't match expectation");
      Py_DECREF(field);
      return NULL;
    }
    // clear the array, poor approach to remove potential default values
    Py_ssize_t length = PyObject_Length(field);
    if (-1 == length) {
      Py_DECREF(field);
      return NULL;
    }
    if (length > 0) {
      PyObject * pop = PyObject_GetAttrString(field, "pop");
      assert(pop != NULL);
      for (Py_ssize_t i = 0; i < length; ++i) {
        PyObject * ret = PyObject_CallFunctionObjArgs(pop, NULL);
        if (!ret) {
          Py_DECREF(pop);
          Py_DECREF(field);
          return NULL;
        }
        Py_DECREF(ret);
      }
      Py_DECREF(pop);
    }
    if (ros_message->length_parameters.size > 0) {
      // populating the array.array using the frombytes method
      PyObject * frombytes = PyObject_GetAttrString(field, "frombytes");
      assert(frombytes != NULL);
      double * src = &(ros_message->length_parameters.data[0]);
      PyObject * data = PyBytes_FromStringAndSize((const char *)src, ros_message->length_parameters.size * sizeof(double));
      assert(data != NULL);
      PyObject * ret = PyObject_CallFunctionObjArgs(frombytes, data, NULL);
      Py_DECREF(data);
      Py_DECREF(frombytes);
      if (!ret) {
        Py_DECREF(field);
        return NULL;
      }
      Py_DECREF(ret);
    }
    Py_DECREF(field);
  }
  {  // gravity_parameter
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->gravity_parameter);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gravity_parameter", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_j1
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_j1);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_j1", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_j1
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_j1);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_j1", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_limit_j1
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_limit_j1);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_limit_j1", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // acc_limit_j1
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->acc_limit_j1);
    {
      int rc = PyObject_SetAttrString(_pymessage, "acc_limit_j1", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // jerk_limit_j1
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->jerk_limit_j1);
    {
      int rc = PyObject_SetAttrString(_pymessage, "jerk_limit_j1", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_j2
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_j2);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_j2", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_j2
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_j2);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_j2", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_limit_j2
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_limit_j2);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_limit_j2", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // acc_limit_j2
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->acc_limit_j2);
    {
      int rc = PyObject_SetAttrString(_pymessage, "acc_limit_j2", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // jerk_limit_j2
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->jerk_limit_j2);
    {
      int rc = PyObject_SetAttrString(_pymessage, "jerk_limit_j2", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_j3
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_j3);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_j3", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_j3
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_j3);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_j3", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_limit_j3
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_limit_j3);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_limit_j3", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // acc_limit_j3
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->acc_limit_j3);
    {
      int rc = PyObject_SetAttrString(_pymessage, "acc_limit_j3", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // jerk_limit_j3
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->jerk_limit_j3);
    {
      int rc = PyObject_SetAttrString(_pymessage, "jerk_limit_j3", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_j4
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_j4);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_j4", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_j4
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_j4);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_j4", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_limit_j4
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_limit_j4);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_limit_j4", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // acc_limit_j4
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->acc_limit_j4);
    {
      int rc = PyObject_SetAttrString(_pymessage, "acc_limit_j4", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // jerk_limit_j4
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->jerk_limit_j4);
    {
      int rc = PyObject_SetAttrString(_pymessage, "jerk_limit_j4", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_j5
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_j5);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_j5", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_j5
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_j5);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_j5", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_limit_j5
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_limit_j5);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_limit_j5", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // acc_limit_j5
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->acc_limit_j5);
    {
      int rc = PyObject_SetAttrString(_pymessage, "acc_limit_j5", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // jerk_limit_j5
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->jerk_limit_j5);
    {
      int rc = PyObject_SetAttrString(_pymessage, "jerk_limit_j5", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_j6
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_j6);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_j6", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_j6
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_j6);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_j6", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vel_limit_j6
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->vel_limit_j6);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vel_limit_j6", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // acc_limit_j6
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->acc_limit_j6);
    {
      int rc = PyObject_SetAttrString(_pymessage, "acc_limit_j6", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // jerk_limit_j6
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->jerk_limit_j6);
    {
      int rc = PyObject_SetAttrString(_pymessage, "jerk_limit_j6", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_x
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_x);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_x", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_y
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_y);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_y", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_z
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_z);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_z
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_z);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_z", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_end_effector_vel
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_end_effector_vel);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_end_effector_vel", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_end_effector_acc
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_end_effector_acc);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_end_effector_acc", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_end_effector_jerk
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_end_effector_jerk);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_end_effector_jerk", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // min_radius
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->min_radius);
    {
      int rc = PyObject_SetAttrString(_pymessage, "min_radius", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // max_radius
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->max_radius);
    {
      int rc = PyObject_SetAttrString(_pymessage, "max_radius", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
