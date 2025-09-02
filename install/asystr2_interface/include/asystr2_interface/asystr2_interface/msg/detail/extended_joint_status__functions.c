// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/extended_joint_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
asystr2_interface__msg__ExtendedJointStatus__init(asystr2_interface__msg__ExtendedJointStatus * msg)
{
  if (!msg) {
    return false;
  }
  // icmu_master_track_poor_level_flag
  // icmu_master_track_clipping_error_flag
  // icmu_nonious_track_poor_level_flag
  // icmu_nonious_track_clipping_error_flag
  // icmu_startup_error_flag
  // icmu_command_in_progress_flag
  // icmu_frequency_conversion_flag
  // icmu_frequency_abz_error_flag
  // icmu_period_consistency_error_flag
  // icmu_multiturn_consistency_error_flag
  // icmu_multiturn_communication_error_flag
  // icmu_eeprom_communication_error_flag
  // icmu_invalid_checksum_ram_flag
  // icpvl_startup_error_flag
  // icpvl_config_error_flag
  // icpvl_counter_error_flag
  // icpvl_position_error_flag
  // icpvl_battery_warning_flag
  // icpvl_power_down_reset_flag
  // icpvl_preset_detected_flag
  // icpvl_amplitude_error_flag
  // icpvl_mag_error_flag
  // icpvl_no_magnet_latched_flag
  // icpvl_poweron_state_flag
  // icpvl_active_state_flag
  // icpvl_no_magnet_state_flag
  // icpvl_sleep_state_flag
  // gate_driver_spi_communication_error_flag
  // gate_driver_vcp_vgls_undervoltage_flag
  // gate_driver_overtemperature_warning_flag
  // gate_driver_overtemperature_shutdown_flag
  // gate_driver_undervoltage_flag
  // gate_drive_fault_flag
  // gate_driver_vds_overcurrent_flag
  // gate_driver_enabled_flag
  // vds_overcurrent_lowside_c_flag
  // vds_overcurrent_highside_c_flag
  // vds_overcurrent_lowside_b_flag
  // vds_overcurrent_highside_b_flag
  // vds_overcurrent_lowside_a_flag
  // vds_overcurrent_highside_a_flag
  // vgs_gate_driver_fault_lowside_c_flag
  // vgs_gate_driver_fault_highside_c_flag
  // vgs_gate_driver_fault_lowside_b_flag
  // vgs_gate_driver_fault_highside_b_flag
  // vgs_gate_driver_fault_lowside_a_flag
  // vgs_gate_driver_fault_highside_a_flag
  return true;
}

void
asystr2_interface__msg__ExtendedJointStatus__fini(asystr2_interface__msg__ExtendedJointStatus * msg)
{
  if (!msg) {
    return;
  }
  // icmu_master_track_poor_level_flag
  // icmu_master_track_clipping_error_flag
  // icmu_nonious_track_poor_level_flag
  // icmu_nonious_track_clipping_error_flag
  // icmu_startup_error_flag
  // icmu_command_in_progress_flag
  // icmu_frequency_conversion_flag
  // icmu_frequency_abz_error_flag
  // icmu_period_consistency_error_flag
  // icmu_multiturn_consistency_error_flag
  // icmu_multiturn_communication_error_flag
  // icmu_eeprom_communication_error_flag
  // icmu_invalid_checksum_ram_flag
  // icpvl_startup_error_flag
  // icpvl_config_error_flag
  // icpvl_counter_error_flag
  // icpvl_position_error_flag
  // icpvl_battery_warning_flag
  // icpvl_power_down_reset_flag
  // icpvl_preset_detected_flag
  // icpvl_amplitude_error_flag
  // icpvl_mag_error_flag
  // icpvl_no_magnet_latched_flag
  // icpvl_poweron_state_flag
  // icpvl_active_state_flag
  // icpvl_no_magnet_state_flag
  // icpvl_sleep_state_flag
  // gate_driver_spi_communication_error_flag
  // gate_driver_vcp_vgls_undervoltage_flag
  // gate_driver_overtemperature_warning_flag
  // gate_driver_overtemperature_shutdown_flag
  // gate_driver_undervoltage_flag
  // gate_drive_fault_flag
  // gate_driver_vds_overcurrent_flag
  // gate_driver_enabled_flag
  // vds_overcurrent_lowside_c_flag
  // vds_overcurrent_highside_c_flag
  // vds_overcurrent_lowside_b_flag
  // vds_overcurrent_highside_b_flag
  // vds_overcurrent_lowside_a_flag
  // vds_overcurrent_highside_a_flag
  // vgs_gate_driver_fault_lowside_c_flag
  // vgs_gate_driver_fault_highside_c_flag
  // vgs_gate_driver_fault_lowside_b_flag
  // vgs_gate_driver_fault_highside_b_flag
  // vgs_gate_driver_fault_lowside_a_flag
  // vgs_gate_driver_fault_highside_a_flag
}

bool
asystr2_interface__msg__ExtendedJointStatus__are_equal(const asystr2_interface__msg__ExtendedJointStatus * lhs, const asystr2_interface__msg__ExtendedJointStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // icmu_master_track_poor_level_flag
  if (lhs->icmu_master_track_poor_level_flag != rhs->icmu_master_track_poor_level_flag) {
    return false;
  }
  // icmu_master_track_clipping_error_flag
  if (lhs->icmu_master_track_clipping_error_flag != rhs->icmu_master_track_clipping_error_flag) {
    return false;
  }
  // icmu_nonious_track_poor_level_flag
  if (lhs->icmu_nonious_track_poor_level_flag != rhs->icmu_nonious_track_poor_level_flag) {
    return false;
  }
  // icmu_nonious_track_clipping_error_flag
  if (lhs->icmu_nonious_track_clipping_error_flag != rhs->icmu_nonious_track_clipping_error_flag) {
    return false;
  }
  // icmu_startup_error_flag
  if (lhs->icmu_startup_error_flag != rhs->icmu_startup_error_flag) {
    return false;
  }
  // icmu_command_in_progress_flag
  if (lhs->icmu_command_in_progress_flag != rhs->icmu_command_in_progress_flag) {
    return false;
  }
  // icmu_frequency_conversion_flag
  if (lhs->icmu_frequency_conversion_flag != rhs->icmu_frequency_conversion_flag) {
    return false;
  }
  // icmu_frequency_abz_error_flag
  if (lhs->icmu_frequency_abz_error_flag != rhs->icmu_frequency_abz_error_flag) {
    return false;
  }
  // icmu_period_consistency_error_flag
  if (lhs->icmu_period_consistency_error_flag != rhs->icmu_period_consistency_error_flag) {
    return false;
  }
  // icmu_multiturn_consistency_error_flag
  if (lhs->icmu_multiturn_consistency_error_flag != rhs->icmu_multiturn_consistency_error_flag) {
    return false;
  }
  // icmu_multiturn_communication_error_flag
  if (lhs->icmu_multiturn_communication_error_flag != rhs->icmu_multiturn_communication_error_flag) {
    return false;
  }
  // icmu_eeprom_communication_error_flag
  if (lhs->icmu_eeprom_communication_error_flag != rhs->icmu_eeprom_communication_error_flag) {
    return false;
  }
  // icmu_invalid_checksum_ram_flag
  if (lhs->icmu_invalid_checksum_ram_flag != rhs->icmu_invalid_checksum_ram_flag) {
    return false;
  }
  // icpvl_startup_error_flag
  if (lhs->icpvl_startup_error_flag != rhs->icpvl_startup_error_flag) {
    return false;
  }
  // icpvl_config_error_flag
  if (lhs->icpvl_config_error_flag != rhs->icpvl_config_error_flag) {
    return false;
  }
  // icpvl_counter_error_flag
  if (lhs->icpvl_counter_error_flag != rhs->icpvl_counter_error_flag) {
    return false;
  }
  // icpvl_position_error_flag
  if (lhs->icpvl_position_error_flag != rhs->icpvl_position_error_flag) {
    return false;
  }
  // icpvl_battery_warning_flag
  if (lhs->icpvl_battery_warning_flag != rhs->icpvl_battery_warning_flag) {
    return false;
  }
  // icpvl_power_down_reset_flag
  if (lhs->icpvl_power_down_reset_flag != rhs->icpvl_power_down_reset_flag) {
    return false;
  }
  // icpvl_preset_detected_flag
  if (lhs->icpvl_preset_detected_flag != rhs->icpvl_preset_detected_flag) {
    return false;
  }
  // icpvl_amplitude_error_flag
  if (lhs->icpvl_amplitude_error_flag != rhs->icpvl_amplitude_error_flag) {
    return false;
  }
  // icpvl_mag_error_flag
  if (lhs->icpvl_mag_error_flag != rhs->icpvl_mag_error_flag) {
    return false;
  }
  // icpvl_no_magnet_latched_flag
  if (lhs->icpvl_no_magnet_latched_flag != rhs->icpvl_no_magnet_latched_flag) {
    return false;
  }
  // icpvl_poweron_state_flag
  if (lhs->icpvl_poweron_state_flag != rhs->icpvl_poweron_state_flag) {
    return false;
  }
  // icpvl_active_state_flag
  if (lhs->icpvl_active_state_flag != rhs->icpvl_active_state_flag) {
    return false;
  }
  // icpvl_no_magnet_state_flag
  if (lhs->icpvl_no_magnet_state_flag != rhs->icpvl_no_magnet_state_flag) {
    return false;
  }
  // icpvl_sleep_state_flag
  if (lhs->icpvl_sleep_state_flag != rhs->icpvl_sleep_state_flag) {
    return false;
  }
  // gate_driver_spi_communication_error_flag
  if (lhs->gate_driver_spi_communication_error_flag != rhs->gate_driver_spi_communication_error_flag) {
    return false;
  }
  // gate_driver_vcp_vgls_undervoltage_flag
  if (lhs->gate_driver_vcp_vgls_undervoltage_flag != rhs->gate_driver_vcp_vgls_undervoltage_flag) {
    return false;
  }
  // gate_driver_overtemperature_warning_flag
  if (lhs->gate_driver_overtemperature_warning_flag != rhs->gate_driver_overtemperature_warning_flag) {
    return false;
  }
  // gate_driver_overtemperature_shutdown_flag
  if (lhs->gate_driver_overtemperature_shutdown_flag != rhs->gate_driver_overtemperature_shutdown_flag) {
    return false;
  }
  // gate_driver_undervoltage_flag
  if (lhs->gate_driver_undervoltage_flag != rhs->gate_driver_undervoltage_flag) {
    return false;
  }
  // gate_drive_fault_flag
  if (lhs->gate_drive_fault_flag != rhs->gate_drive_fault_flag) {
    return false;
  }
  // gate_driver_vds_overcurrent_flag
  if (lhs->gate_driver_vds_overcurrent_flag != rhs->gate_driver_vds_overcurrent_flag) {
    return false;
  }
  // gate_driver_enabled_flag
  if (lhs->gate_driver_enabled_flag != rhs->gate_driver_enabled_flag) {
    return false;
  }
  // vds_overcurrent_lowside_c_flag
  if (lhs->vds_overcurrent_lowside_c_flag != rhs->vds_overcurrent_lowside_c_flag) {
    return false;
  }
  // vds_overcurrent_highside_c_flag
  if (lhs->vds_overcurrent_highside_c_flag != rhs->vds_overcurrent_highside_c_flag) {
    return false;
  }
  // vds_overcurrent_lowside_b_flag
  if (lhs->vds_overcurrent_lowside_b_flag != rhs->vds_overcurrent_lowside_b_flag) {
    return false;
  }
  // vds_overcurrent_highside_b_flag
  if (lhs->vds_overcurrent_highside_b_flag != rhs->vds_overcurrent_highside_b_flag) {
    return false;
  }
  // vds_overcurrent_lowside_a_flag
  if (lhs->vds_overcurrent_lowside_a_flag != rhs->vds_overcurrent_lowside_a_flag) {
    return false;
  }
  // vds_overcurrent_highside_a_flag
  if (lhs->vds_overcurrent_highside_a_flag != rhs->vds_overcurrent_highside_a_flag) {
    return false;
  }
  // vgs_gate_driver_fault_lowside_c_flag
  if (lhs->vgs_gate_driver_fault_lowside_c_flag != rhs->vgs_gate_driver_fault_lowside_c_flag) {
    return false;
  }
  // vgs_gate_driver_fault_highside_c_flag
  if (lhs->vgs_gate_driver_fault_highside_c_flag != rhs->vgs_gate_driver_fault_highside_c_flag) {
    return false;
  }
  // vgs_gate_driver_fault_lowside_b_flag
  if (lhs->vgs_gate_driver_fault_lowside_b_flag != rhs->vgs_gate_driver_fault_lowside_b_flag) {
    return false;
  }
  // vgs_gate_driver_fault_highside_b_flag
  if (lhs->vgs_gate_driver_fault_highside_b_flag != rhs->vgs_gate_driver_fault_highside_b_flag) {
    return false;
  }
  // vgs_gate_driver_fault_lowside_a_flag
  if (lhs->vgs_gate_driver_fault_lowside_a_flag != rhs->vgs_gate_driver_fault_lowside_a_flag) {
    return false;
  }
  // vgs_gate_driver_fault_highside_a_flag
  if (lhs->vgs_gate_driver_fault_highside_a_flag != rhs->vgs_gate_driver_fault_highside_a_flag) {
    return false;
  }
  return true;
}

bool
asystr2_interface__msg__ExtendedJointStatus__copy(
  const asystr2_interface__msg__ExtendedJointStatus * input,
  asystr2_interface__msg__ExtendedJointStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // icmu_master_track_poor_level_flag
  output->icmu_master_track_poor_level_flag = input->icmu_master_track_poor_level_flag;
  // icmu_master_track_clipping_error_flag
  output->icmu_master_track_clipping_error_flag = input->icmu_master_track_clipping_error_flag;
  // icmu_nonious_track_poor_level_flag
  output->icmu_nonious_track_poor_level_flag = input->icmu_nonious_track_poor_level_flag;
  // icmu_nonious_track_clipping_error_flag
  output->icmu_nonious_track_clipping_error_flag = input->icmu_nonious_track_clipping_error_flag;
  // icmu_startup_error_flag
  output->icmu_startup_error_flag = input->icmu_startup_error_flag;
  // icmu_command_in_progress_flag
  output->icmu_command_in_progress_flag = input->icmu_command_in_progress_flag;
  // icmu_frequency_conversion_flag
  output->icmu_frequency_conversion_flag = input->icmu_frequency_conversion_flag;
  // icmu_frequency_abz_error_flag
  output->icmu_frequency_abz_error_flag = input->icmu_frequency_abz_error_flag;
  // icmu_period_consistency_error_flag
  output->icmu_period_consistency_error_flag = input->icmu_period_consistency_error_flag;
  // icmu_multiturn_consistency_error_flag
  output->icmu_multiturn_consistency_error_flag = input->icmu_multiturn_consistency_error_flag;
  // icmu_multiturn_communication_error_flag
  output->icmu_multiturn_communication_error_flag = input->icmu_multiturn_communication_error_flag;
  // icmu_eeprom_communication_error_flag
  output->icmu_eeprom_communication_error_flag = input->icmu_eeprom_communication_error_flag;
  // icmu_invalid_checksum_ram_flag
  output->icmu_invalid_checksum_ram_flag = input->icmu_invalid_checksum_ram_flag;
  // icpvl_startup_error_flag
  output->icpvl_startup_error_flag = input->icpvl_startup_error_flag;
  // icpvl_config_error_flag
  output->icpvl_config_error_flag = input->icpvl_config_error_flag;
  // icpvl_counter_error_flag
  output->icpvl_counter_error_flag = input->icpvl_counter_error_flag;
  // icpvl_position_error_flag
  output->icpvl_position_error_flag = input->icpvl_position_error_flag;
  // icpvl_battery_warning_flag
  output->icpvl_battery_warning_flag = input->icpvl_battery_warning_flag;
  // icpvl_power_down_reset_flag
  output->icpvl_power_down_reset_flag = input->icpvl_power_down_reset_flag;
  // icpvl_preset_detected_flag
  output->icpvl_preset_detected_flag = input->icpvl_preset_detected_flag;
  // icpvl_amplitude_error_flag
  output->icpvl_amplitude_error_flag = input->icpvl_amplitude_error_flag;
  // icpvl_mag_error_flag
  output->icpvl_mag_error_flag = input->icpvl_mag_error_flag;
  // icpvl_no_magnet_latched_flag
  output->icpvl_no_magnet_latched_flag = input->icpvl_no_magnet_latched_flag;
  // icpvl_poweron_state_flag
  output->icpvl_poweron_state_flag = input->icpvl_poweron_state_flag;
  // icpvl_active_state_flag
  output->icpvl_active_state_flag = input->icpvl_active_state_flag;
  // icpvl_no_magnet_state_flag
  output->icpvl_no_magnet_state_flag = input->icpvl_no_magnet_state_flag;
  // icpvl_sleep_state_flag
  output->icpvl_sleep_state_flag = input->icpvl_sleep_state_flag;
  // gate_driver_spi_communication_error_flag
  output->gate_driver_spi_communication_error_flag = input->gate_driver_spi_communication_error_flag;
  // gate_driver_vcp_vgls_undervoltage_flag
  output->gate_driver_vcp_vgls_undervoltage_flag = input->gate_driver_vcp_vgls_undervoltage_flag;
  // gate_driver_overtemperature_warning_flag
  output->gate_driver_overtemperature_warning_flag = input->gate_driver_overtemperature_warning_flag;
  // gate_driver_overtemperature_shutdown_flag
  output->gate_driver_overtemperature_shutdown_flag = input->gate_driver_overtemperature_shutdown_flag;
  // gate_driver_undervoltage_flag
  output->gate_driver_undervoltage_flag = input->gate_driver_undervoltage_flag;
  // gate_drive_fault_flag
  output->gate_drive_fault_flag = input->gate_drive_fault_flag;
  // gate_driver_vds_overcurrent_flag
  output->gate_driver_vds_overcurrent_flag = input->gate_driver_vds_overcurrent_flag;
  // gate_driver_enabled_flag
  output->gate_driver_enabled_flag = input->gate_driver_enabled_flag;
  // vds_overcurrent_lowside_c_flag
  output->vds_overcurrent_lowside_c_flag = input->vds_overcurrent_lowside_c_flag;
  // vds_overcurrent_highside_c_flag
  output->vds_overcurrent_highside_c_flag = input->vds_overcurrent_highside_c_flag;
  // vds_overcurrent_lowside_b_flag
  output->vds_overcurrent_lowside_b_flag = input->vds_overcurrent_lowside_b_flag;
  // vds_overcurrent_highside_b_flag
  output->vds_overcurrent_highside_b_flag = input->vds_overcurrent_highside_b_flag;
  // vds_overcurrent_lowside_a_flag
  output->vds_overcurrent_lowside_a_flag = input->vds_overcurrent_lowside_a_flag;
  // vds_overcurrent_highside_a_flag
  output->vds_overcurrent_highside_a_flag = input->vds_overcurrent_highside_a_flag;
  // vgs_gate_driver_fault_lowside_c_flag
  output->vgs_gate_driver_fault_lowside_c_flag = input->vgs_gate_driver_fault_lowside_c_flag;
  // vgs_gate_driver_fault_highside_c_flag
  output->vgs_gate_driver_fault_highside_c_flag = input->vgs_gate_driver_fault_highside_c_flag;
  // vgs_gate_driver_fault_lowside_b_flag
  output->vgs_gate_driver_fault_lowside_b_flag = input->vgs_gate_driver_fault_lowside_b_flag;
  // vgs_gate_driver_fault_highside_b_flag
  output->vgs_gate_driver_fault_highside_b_flag = input->vgs_gate_driver_fault_highside_b_flag;
  // vgs_gate_driver_fault_lowside_a_flag
  output->vgs_gate_driver_fault_lowside_a_flag = input->vgs_gate_driver_fault_lowside_a_flag;
  // vgs_gate_driver_fault_highside_a_flag
  output->vgs_gate_driver_fault_highside_a_flag = input->vgs_gate_driver_fault_highside_a_flag;
  return true;
}

asystr2_interface__msg__ExtendedJointStatus *
asystr2_interface__msg__ExtendedJointStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__ExtendedJointStatus * msg = (asystr2_interface__msg__ExtendedJointStatus *)allocator.allocate(sizeof(asystr2_interface__msg__ExtendedJointStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(asystr2_interface__msg__ExtendedJointStatus));
  bool success = asystr2_interface__msg__ExtendedJointStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
asystr2_interface__msg__ExtendedJointStatus__destroy(asystr2_interface__msg__ExtendedJointStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    asystr2_interface__msg__ExtendedJointStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
asystr2_interface__msg__ExtendedJointStatus__Sequence__init(asystr2_interface__msg__ExtendedJointStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__ExtendedJointStatus * data = NULL;

  if (size) {
    data = (asystr2_interface__msg__ExtendedJointStatus *)allocator.zero_allocate(size, sizeof(asystr2_interface__msg__ExtendedJointStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = asystr2_interface__msg__ExtendedJointStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        asystr2_interface__msg__ExtendedJointStatus__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
asystr2_interface__msg__ExtendedJointStatus__Sequence__fini(asystr2_interface__msg__ExtendedJointStatus__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      asystr2_interface__msg__ExtendedJointStatus__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

asystr2_interface__msg__ExtendedJointStatus__Sequence *
asystr2_interface__msg__ExtendedJointStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  asystr2_interface__msg__ExtendedJointStatus__Sequence * array = (asystr2_interface__msg__ExtendedJointStatus__Sequence *)allocator.allocate(sizeof(asystr2_interface__msg__ExtendedJointStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = asystr2_interface__msg__ExtendedJointStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
asystr2_interface__msg__ExtendedJointStatus__Sequence__destroy(asystr2_interface__msg__ExtendedJointStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    asystr2_interface__msg__ExtendedJointStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
asystr2_interface__msg__ExtendedJointStatus__Sequence__are_equal(const asystr2_interface__msg__ExtendedJointStatus__Sequence * lhs, const asystr2_interface__msg__ExtendedJointStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!asystr2_interface__msg__ExtendedJointStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
asystr2_interface__msg__ExtendedJointStatus__Sequence__copy(
  const asystr2_interface__msg__ExtendedJointStatus__Sequence * input,
  asystr2_interface__msg__ExtendedJointStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(asystr2_interface__msg__ExtendedJointStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    asystr2_interface__msg__ExtendedJointStatus * data =
      (asystr2_interface__msg__ExtendedJointStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!asystr2_interface__msg__ExtendedJointStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          asystr2_interface__msg__ExtendedJointStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!asystr2_interface__msg__ExtendedJointStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
