// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__STRUCT_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/ExtendedJointStatus in the package asystr2_interface.
typedef struct asystr2_interface__msg__ExtendedJointStatus
{
  bool icmu_master_track_poor_level_flag;
  bool icmu_master_track_clipping_error_flag;
  bool icmu_nonious_track_poor_level_flag;
  bool icmu_nonious_track_clipping_error_flag;
  bool icmu_startup_error_flag;
  bool icmu_command_in_progress_flag;
  bool icmu_frequency_conversion_flag;
  bool icmu_frequency_abz_error_flag;
  bool icmu_period_consistency_error_flag;
  bool icmu_multiturn_consistency_error_flag;
  bool icmu_multiturn_communication_error_flag;
  bool icmu_eeprom_communication_error_flag;
  bool icmu_invalid_checksum_ram_flag;
  bool icpvl_startup_error_flag;
  bool icpvl_config_error_flag;
  bool icpvl_counter_error_flag;
  bool icpvl_position_error_flag;
  bool icpvl_battery_warning_flag;
  bool icpvl_power_down_reset_flag;
  bool icpvl_preset_detected_flag;
  bool icpvl_amplitude_error_flag;
  bool icpvl_mag_error_flag;
  bool icpvl_no_magnet_latched_flag;
  bool icpvl_poweron_state_flag;
  bool icpvl_active_state_flag;
  bool icpvl_no_magnet_state_flag;
  bool icpvl_sleep_state_flag;
  bool gate_driver_spi_communication_error_flag;
  bool gate_driver_vcp_vgls_undervoltage_flag;
  bool gate_driver_overtemperature_warning_flag;
  bool gate_driver_overtemperature_shutdown_flag;
  bool gate_driver_undervoltage_flag;
  bool gate_drive_fault_flag;
  bool gate_driver_vds_overcurrent_flag;
  bool gate_driver_enabled_flag;
  bool vds_overcurrent_lowside_c_flag;
  bool vds_overcurrent_highside_c_flag;
  bool vds_overcurrent_lowside_b_flag;
  bool vds_overcurrent_highside_b_flag;
  bool vds_overcurrent_lowside_a_flag;
  bool vds_overcurrent_highside_a_flag;
  bool vgs_gate_driver_fault_lowside_c_flag;
  bool vgs_gate_driver_fault_highside_c_flag;
  bool vgs_gate_driver_fault_lowside_b_flag;
  bool vgs_gate_driver_fault_highside_b_flag;
  bool vgs_gate_driver_fault_lowside_a_flag;
  bool vgs_gate_driver_fault_highside_a_flag;
} asystr2_interface__msg__ExtendedJointStatus;

// Struct for a sequence of asystr2_interface__msg__ExtendedJointStatus.
typedef struct asystr2_interface__msg__ExtendedJointStatus__Sequence
{
  asystr2_interface__msg__ExtendedJointStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__msg__ExtendedJointStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__STRUCT_H_
