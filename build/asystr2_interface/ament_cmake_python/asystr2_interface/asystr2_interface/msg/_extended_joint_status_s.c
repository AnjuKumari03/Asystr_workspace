// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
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
#include "asystr2_interface/msg/detail/extended_joint_status__struct.h"
#include "asystr2_interface/msg/detail/extended_joint_status__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool asystr2_interface__msg__extended_joint_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[65];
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
    assert(strncmp("asystr2_interface.msg._extended_joint_status.ExtendedJointStatus", full_classname_dest, 64) == 0);
  }
  asystr2_interface__msg__ExtendedJointStatus * ros_message = _ros_message;
  {  // icmu_master_track_poor_level_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_master_track_poor_level_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_master_track_poor_level_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_master_track_clipping_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_master_track_clipping_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_master_track_clipping_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_nonious_track_poor_level_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_nonious_track_poor_level_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_nonious_track_poor_level_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_nonious_track_clipping_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_nonious_track_clipping_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_nonious_track_clipping_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_startup_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_startup_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_startup_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_command_in_progress_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_command_in_progress_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_command_in_progress_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_frequency_conversion_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_frequency_conversion_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_frequency_conversion_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_frequency_abz_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_frequency_abz_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_frequency_abz_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_period_consistency_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_period_consistency_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_period_consistency_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_multiturn_consistency_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_multiturn_consistency_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_multiturn_consistency_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_multiturn_communication_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_multiturn_communication_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_multiturn_communication_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_eeprom_communication_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_eeprom_communication_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_eeprom_communication_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icmu_invalid_checksum_ram_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icmu_invalid_checksum_ram_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icmu_invalid_checksum_ram_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_startup_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_startup_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_startup_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_config_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_config_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_config_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_counter_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_counter_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_counter_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_position_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_position_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_position_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_battery_warning_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_battery_warning_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_battery_warning_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_power_down_reset_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_power_down_reset_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_power_down_reset_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_preset_detected_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_preset_detected_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_preset_detected_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_amplitude_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_amplitude_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_amplitude_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_mag_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_mag_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_mag_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_no_magnet_latched_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_no_magnet_latched_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_no_magnet_latched_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_poweron_state_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_poweron_state_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_poweron_state_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_active_state_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_active_state_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_active_state_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_no_magnet_state_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_no_magnet_state_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_no_magnet_state_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // icpvl_sleep_state_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "icpvl_sleep_state_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->icpvl_sleep_state_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_driver_spi_communication_error_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_driver_spi_communication_error_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_driver_spi_communication_error_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_driver_vcp_vgls_undervoltage_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_driver_vcp_vgls_undervoltage_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_driver_vcp_vgls_undervoltage_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_driver_overtemperature_warning_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_driver_overtemperature_warning_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_driver_overtemperature_warning_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_driver_overtemperature_shutdown_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_driver_overtemperature_shutdown_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_driver_overtemperature_shutdown_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_driver_undervoltage_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_driver_undervoltage_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_driver_undervoltage_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_drive_fault_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_drive_fault_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_drive_fault_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_driver_vds_overcurrent_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_driver_vds_overcurrent_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_driver_vds_overcurrent_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // gate_driver_enabled_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "gate_driver_enabled_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->gate_driver_enabled_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vds_overcurrent_lowside_c_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vds_overcurrent_lowside_c_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vds_overcurrent_lowside_c_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vds_overcurrent_highside_c_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vds_overcurrent_highside_c_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vds_overcurrent_highside_c_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vds_overcurrent_lowside_b_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vds_overcurrent_lowside_b_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vds_overcurrent_lowside_b_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vds_overcurrent_highside_b_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vds_overcurrent_highside_b_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vds_overcurrent_highside_b_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vds_overcurrent_lowside_a_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vds_overcurrent_lowside_a_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vds_overcurrent_lowside_a_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vds_overcurrent_highside_a_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vds_overcurrent_highside_a_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vds_overcurrent_highside_a_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vgs_gate_driver_fault_lowside_c_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vgs_gate_driver_fault_lowside_c_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vgs_gate_driver_fault_lowside_c_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vgs_gate_driver_fault_highside_c_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vgs_gate_driver_fault_highside_c_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vgs_gate_driver_fault_highside_c_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vgs_gate_driver_fault_lowside_b_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vgs_gate_driver_fault_lowside_b_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vgs_gate_driver_fault_lowside_b_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vgs_gate_driver_fault_highside_b_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vgs_gate_driver_fault_highside_b_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vgs_gate_driver_fault_highside_b_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vgs_gate_driver_fault_lowside_a_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vgs_gate_driver_fault_lowside_a_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vgs_gate_driver_fault_lowside_a_flag = (Py_True == field);
    Py_DECREF(field);
  }
  {  // vgs_gate_driver_fault_highside_a_flag
    PyObject * field = PyObject_GetAttrString(_pymsg, "vgs_gate_driver_fault_highside_a_flag");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->vgs_gate_driver_fault_highside_a_flag = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * asystr2_interface__msg__extended_joint_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of ExtendedJointStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("asystr2_interface.msg._extended_joint_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "ExtendedJointStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  asystr2_interface__msg__ExtendedJointStatus * ros_message = (asystr2_interface__msg__ExtendedJointStatus *)raw_ros_message;
  {  // icmu_master_track_poor_level_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_master_track_poor_level_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_master_track_poor_level_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_master_track_clipping_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_master_track_clipping_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_master_track_clipping_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_nonious_track_poor_level_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_nonious_track_poor_level_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_nonious_track_poor_level_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_nonious_track_clipping_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_nonious_track_clipping_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_nonious_track_clipping_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_startup_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_startup_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_startup_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_command_in_progress_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_command_in_progress_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_command_in_progress_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_frequency_conversion_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_frequency_conversion_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_frequency_conversion_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_frequency_abz_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_frequency_abz_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_frequency_abz_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_period_consistency_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_period_consistency_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_period_consistency_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_multiturn_consistency_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_multiturn_consistency_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_multiturn_consistency_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_multiturn_communication_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_multiturn_communication_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_multiturn_communication_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_eeprom_communication_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_eeprom_communication_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_eeprom_communication_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icmu_invalid_checksum_ram_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icmu_invalid_checksum_ram_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icmu_invalid_checksum_ram_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_startup_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_startup_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_startup_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_config_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_config_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_config_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_counter_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_counter_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_counter_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_position_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_position_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_position_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_battery_warning_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_battery_warning_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_battery_warning_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_power_down_reset_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_power_down_reset_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_power_down_reset_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_preset_detected_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_preset_detected_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_preset_detected_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_amplitude_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_amplitude_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_amplitude_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_mag_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_mag_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_mag_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_no_magnet_latched_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_no_magnet_latched_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_no_magnet_latched_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_poweron_state_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_poweron_state_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_poweron_state_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_active_state_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_active_state_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_active_state_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_no_magnet_state_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_no_magnet_state_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_no_magnet_state_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // icpvl_sleep_state_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->icpvl_sleep_state_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "icpvl_sleep_state_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_driver_spi_communication_error_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_driver_spi_communication_error_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_driver_spi_communication_error_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_driver_vcp_vgls_undervoltage_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_driver_vcp_vgls_undervoltage_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_driver_vcp_vgls_undervoltage_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_driver_overtemperature_warning_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_driver_overtemperature_warning_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_driver_overtemperature_warning_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_driver_overtemperature_shutdown_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_driver_overtemperature_shutdown_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_driver_overtemperature_shutdown_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_driver_undervoltage_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_driver_undervoltage_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_driver_undervoltage_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_drive_fault_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_drive_fault_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_drive_fault_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_driver_vds_overcurrent_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_driver_vds_overcurrent_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_driver_vds_overcurrent_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // gate_driver_enabled_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->gate_driver_enabled_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "gate_driver_enabled_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vds_overcurrent_lowside_c_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vds_overcurrent_lowside_c_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vds_overcurrent_lowside_c_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vds_overcurrent_highside_c_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vds_overcurrent_highside_c_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vds_overcurrent_highside_c_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vds_overcurrent_lowside_b_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vds_overcurrent_lowside_b_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vds_overcurrent_lowside_b_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vds_overcurrent_highside_b_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vds_overcurrent_highside_b_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vds_overcurrent_highside_b_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vds_overcurrent_lowside_a_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vds_overcurrent_lowside_a_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vds_overcurrent_lowside_a_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vds_overcurrent_highside_a_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vds_overcurrent_highside_a_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vds_overcurrent_highside_a_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vgs_gate_driver_fault_lowside_c_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vgs_gate_driver_fault_lowside_c_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vgs_gate_driver_fault_lowside_c_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vgs_gate_driver_fault_highside_c_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vgs_gate_driver_fault_highside_c_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vgs_gate_driver_fault_highside_c_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vgs_gate_driver_fault_lowside_b_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vgs_gate_driver_fault_lowside_b_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vgs_gate_driver_fault_lowside_b_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vgs_gate_driver_fault_highside_b_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vgs_gate_driver_fault_highside_b_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vgs_gate_driver_fault_highside_b_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vgs_gate_driver_fault_lowside_a_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vgs_gate_driver_fault_lowside_a_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vgs_gate_driver_fault_lowside_a_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // vgs_gate_driver_fault_highside_a_flag
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->vgs_gate_driver_fault_highside_a_flag ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "vgs_gate_driver_fault_highside_a_flag", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
