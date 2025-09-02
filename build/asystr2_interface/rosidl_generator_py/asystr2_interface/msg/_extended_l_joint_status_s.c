// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:msg/ExtendedLJointStatus.idl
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
#include "asystr2_interface/msg/detail/extended_l_joint_status__struct.h"
#include "asystr2_interface/msg/detail/extended_l_joint_status__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__msg__extended_l_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[68];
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
    assert(strncmp("asystr2_interface.msg._extended_l_joint_status.ExtendedLJointStatus", full_classname_dest, 67) == 0);
  }
  asystr2_interface__msg__ExtendedLJointStatus * ros_message = _ros_message;
  {  // hardfault_forced_hard_fault_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "hardfault_forced_hard_fault_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->hardfault_forced_hard_fault_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // hardfault_bus_fault_vec_table_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "hardfault_bus_fault_vec_table_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->hardfault_bus_fault_vec_table_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // usagefault_div_by_zero_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "usagefault_div_by_zero_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->usagefault_div_by_zero_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // usagefault_unaligned_access_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "usagefault_unaligned_access_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->usagefault_unaligned_access_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // usagefault_no_coprocessor_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "usagefault_no_coprocessor_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->usagefault_no_coprocessor_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // usagefault_invalid_pc_load_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "usagefault_invalid_pc_load_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->usagefault_invalid_pc_load_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // usagefault_invalid_state_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "usagefault_invalid_state_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->usagefault_invalid_state_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // usagefault_undefined_instruction_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "usagefault_undefined_instruction_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->usagefault_undefined_instruction_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // busfault_valid_fault_address_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "busfault_valid_fault_address_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->busfault_valid_fault_address_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // busfault_floating_point_lazy_state_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "busfault_floating_point_lazy_state_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->busfault_floating_point_lazy_state_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // busfault_exception_entry_stack_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "busfault_exception_entry_stack_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->busfault_exception_entry_stack_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // busfault_exception_return_unstack_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "busfault_exception_return_unstack_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->busfault_exception_return_unstack_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // busfault_imprecise_data_bus_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "busfault_imprecise_data_bus_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->busfault_imprecise_data_bus_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // busfault_precise_data_bus_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "busfault_precise_data_bus_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->busfault_precise_data_bus_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // busfault_instruction_bus_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "busfault_instruction_bus_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->busfault_instruction_bus_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // memfault_instruction_access_violation_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "memfault_instruction_access_violation_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->memfault_instruction_access_violation_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // memfault_data_access_violation_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "memfault_data_access_violation_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->memfault_data_access_violation_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // memfault_exception_return_unstack_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "memfault_exception_return_unstack_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->memfault_exception_return_unstack_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // memfault_exception_entry_stack_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "memfault_exception_entry_stack_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->memfault_exception_entry_stack_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // memfault_floating_point_lazy_state_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "memfault_floating_point_lazy_state_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->memfault_floating_point_lazy_state_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // memfault_valid_fault_address_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "memfault_valid_fault_address_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->memfault_valid_fault_address_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // motor_bus_voltage
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor_bus_voltage");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->motor_bus_voltage = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__msg__extended_l_joint_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ExtendedLJointStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.msg._extended_l_joint_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ExtendedLJointStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__msg__ExtendedLJointStatus * ros_message = (asystr2_interface__msg__ExtendedLJointStatus *)raw_ros_message;
  {  // hardfault_forced_hard_fault_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->hardfault_forced_hard_fault_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "hardfault_forced_hard_fault_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // hardfault_bus_fault_vec_table_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->hardfault_bus_fault_vec_table_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "hardfault_bus_fault_vec_table_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // usagefault_div_by_zero_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->usagefault_div_by_zero_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "usagefault_div_by_zero_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // usagefault_unaligned_access_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->usagefault_unaligned_access_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "usagefault_unaligned_access_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // usagefault_no_coprocessor_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->usagefault_no_coprocessor_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "usagefault_no_coprocessor_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // usagefault_invalid_pc_load_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->usagefault_invalid_pc_load_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "usagefault_invalid_pc_load_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // usagefault_invalid_state_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->usagefault_invalid_state_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "usagefault_invalid_state_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // usagefault_undefined_instruction_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->usagefault_undefined_instruction_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "usagefault_undefined_instruction_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // busfault_valid_fault_address_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->busfault_valid_fault_address_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "busfault_valid_fault_address_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // busfault_floating_point_lazy_state_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->busfault_floating_point_lazy_state_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "busfault_floating_point_lazy_state_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // busfault_exception_entry_stack_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->busfault_exception_entry_stack_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "busfault_exception_entry_stack_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // busfault_exception_return_unstack_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->busfault_exception_return_unstack_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "busfault_exception_return_unstack_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // busfault_imprecise_data_bus_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->busfault_imprecise_data_bus_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "busfault_imprecise_data_bus_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // busfault_precise_data_bus_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->busfault_precise_data_bus_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "busfault_precise_data_bus_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // busfault_instruction_bus_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->busfault_instruction_bus_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "busfault_instruction_bus_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // memfault_instruction_access_violation_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->memfault_instruction_access_violation_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "memfault_instruction_access_violation_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // memfault_data_access_violation_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->memfault_data_access_violation_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "memfault_data_access_violation_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // memfault_exception_return_unstack_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->memfault_exception_return_unstack_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "memfault_exception_return_unstack_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // memfault_exception_entry_stack_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->memfault_exception_entry_stack_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "memfault_exception_entry_stack_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // memfault_floating_point_lazy_state_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->memfault_floating_point_lazy_state_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "memfault_floating_point_lazy_state_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // memfault_valid_fault_address_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->memfault_valid_fault_address_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "memfault_valid_fault_address_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor_bus_voltage
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->motor_bus_voltage);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor_bus_voltage", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
