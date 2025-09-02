// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__TRAITS_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "asystr2_interface/msg/detail/extended_joint_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace asystr2_interface
{

namespace msg
{

inline void to_flow_style_yaml(
  const ExtendedJointStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: icmu_master_track_poor_level_flag
  {
    out << "icmu_master_track_poor_level_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_master_track_poor_level_flag, out);
    out << ", ";
  }

  // member: icmu_master_track_clipping_error_flag
  {
    out << "icmu_master_track_clipping_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_master_track_clipping_error_flag, out);
    out << ", ";
  }

  // member: icmu_nonious_track_poor_level_flag
  {
    out << "icmu_nonious_track_poor_level_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_nonious_track_poor_level_flag, out);
    out << ", ";
  }

  // member: icmu_nonious_track_clipping_error_flag
  {
    out << "icmu_nonious_track_clipping_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_nonious_track_clipping_error_flag, out);
    out << ", ";
  }

  // member: icmu_startup_error_flag
  {
    out << "icmu_startup_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_startup_error_flag, out);
    out << ", ";
  }

  // member: icmu_command_in_progress_flag
  {
    out << "icmu_command_in_progress_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_command_in_progress_flag, out);
    out << ", ";
  }

  // member: icmu_frequency_conversion_flag
  {
    out << "icmu_frequency_conversion_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_frequency_conversion_flag, out);
    out << ", ";
  }

  // member: icmu_frequency_abz_error_flag
  {
    out << "icmu_frequency_abz_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_frequency_abz_error_flag, out);
    out << ", ";
  }

  // member: icmu_period_consistency_error_flag
  {
    out << "icmu_period_consistency_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_period_consistency_error_flag, out);
    out << ", ";
  }

  // member: icmu_multiturn_consistency_error_flag
  {
    out << "icmu_multiturn_consistency_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_multiturn_consistency_error_flag, out);
    out << ", ";
  }

  // member: icmu_multiturn_communication_error_flag
  {
    out << "icmu_multiturn_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_multiturn_communication_error_flag, out);
    out << ", ";
  }

  // member: icmu_eeprom_communication_error_flag
  {
    out << "icmu_eeprom_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_eeprom_communication_error_flag, out);
    out << ", ";
  }

  // member: icmu_invalid_checksum_ram_flag
  {
    out << "icmu_invalid_checksum_ram_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_invalid_checksum_ram_flag, out);
    out << ", ";
  }

  // member: icpvl_startup_error_flag
  {
    out << "icpvl_startup_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_startup_error_flag, out);
    out << ", ";
  }

  // member: icpvl_config_error_flag
  {
    out << "icpvl_config_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_config_error_flag, out);
    out << ", ";
  }

  // member: icpvl_counter_error_flag
  {
    out << "icpvl_counter_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_counter_error_flag, out);
    out << ", ";
  }

  // member: icpvl_position_error_flag
  {
    out << "icpvl_position_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_position_error_flag, out);
    out << ", ";
  }

  // member: icpvl_battery_warning_flag
  {
    out << "icpvl_battery_warning_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_battery_warning_flag, out);
    out << ", ";
  }

  // member: icpvl_power_down_reset_flag
  {
    out << "icpvl_power_down_reset_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_power_down_reset_flag, out);
    out << ", ";
  }

  // member: icpvl_preset_detected_flag
  {
    out << "icpvl_preset_detected_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_preset_detected_flag, out);
    out << ", ";
  }

  // member: icpvl_amplitude_error_flag
  {
    out << "icpvl_amplitude_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_amplitude_error_flag, out);
    out << ", ";
  }

  // member: icpvl_mag_error_flag
  {
    out << "icpvl_mag_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_mag_error_flag, out);
    out << ", ";
  }

  // member: icpvl_no_magnet_latched_flag
  {
    out << "icpvl_no_magnet_latched_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_no_magnet_latched_flag, out);
    out << ", ";
  }

  // member: icpvl_poweron_state_flag
  {
    out << "icpvl_poweron_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_poweron_state_flag, out);
    out << ", ";
  }

  // member: icpvl_active_state_flag
  {
    out << "icpvl_active_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_active_state_flag, out);
    out << ", ";
  }

  // member: icpvl_no_magnet_state_flag
  {
    out << "icpvl_no_magnet_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_no_magnet_state_flag, out);
    out << ", ";
  }

  // member: icpvl_sleep_state_flag
  {
    out << "icpvl_sleep_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_sleep_state_flag, out);
    out << ", ";
  }

  // member: gate_driver_spi_communication_error_flag
  {
    out << "gate_driver_spi_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_spi_communication_error_flag, out);
    out << ", ";
  }

  // member: gate_driver_vcp_vgls_undervoltage_flag
  {
    out << "gate_driver_vcp_vgls_undervoltage_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_vcp_vgls_undervoltage_flag, out);
    out << ", ";
  }

  // member: gate_driver_overtemperature_warning_flag
  {
    out << "gate_driver_overtemperature_warning_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_overtemperature_warning_flag, out);
    out << ", ";
  }

  // member: gate_driver_overtemperature_shutdown_flag
  {
    out << "gate_driver_overtemperature_shutdown_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_overtemperature_shutdown_flag, out);
    out << ", ";
  }

  // member: gate_driver_undervoltage_flag
  {
    out << "gate_driver_undervoltage_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_undervoltage_flag, out);
    out << ", ";
  }

  // member: gate_drive_fault_flag
  {
    out << "gate_drive_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_drive_fault_flag, out);
    out << ", ";
  }

  // member: gate_driver_vds_overcurrent_flag
  {
    out << "gate_driver_vds_overcurrent_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_vds_overcurrent_flag, out);
    out << ", ";
  }

  // member: gate_driver_enabled_flag
  {
    out << "gate_driver_enabled_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_enabled_flag, out);
    out << ", ";
  }

  // member: vds_overcurrent_lowside_c_flag
  {
    out << "vds_overcurrent_lowside_c_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_lowside_c_flag, out);
    out << ", ";
  }

  // member: vds_overcurrent_highside_c_flag
  {
    out << "vds_overcurrent_highside_c_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_highside_c_flag, out);
    out << ", ";
  }

  // member: vds_overcurrent_lowside_b_flag
  {
    out << "vds_overcurrent_lowside_b_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_lowside_b_flag, out);
    out << ", ";
  }

  // member: vds_overcurrent_highside_b_flag
  {
    out << "vds_overcurrent_highside_b_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_highside_b_flag, out);
    out << ", ";
  }

  // member: vds_overcurrent_lowside_a_flag
  {
    out << "vds_overcurrent_lowside_a_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_lowside_a_flag, out);
    out << ", ";
  }

  // member: vds_overcurrent_highside_a_flag
  {
    out << "vds_overcurrent_highside_a_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_highside_a_flag, out);
    out << ", ";
  }

  // member: vgs_gate_driver_fault_lowside_c_flag
  {
    out << "vgs_gate_driver_fault_lowside_c_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_lowside_c_flag, out);
    out << ", ";
  }

  // member: vgs_gate_driver_fault_highside_c_flag
  {
    out << "vgs_gate_driver_fault_highside_c_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_highside_c_flag, out);
    out << ", ";
  }

  // member: vgs_gate_driver_fault_lowside_b_flag
  {
    out << "vgs_gate_driver_fault_lowside_b_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_lowside_b_flag, out);
    out << ", ";
  }

  // member: vgs_gate_driver_fault_highside_b_flag
  {
    out << "vgs_gate_driver_fault_highside_b_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_highside_b_flag, out);
    out << ", ";
  }

  // member: vgs_gate_driver_fault_lowside_a_flag
  {
    out << "vgs_gate_driver_fault_lowside_a_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_lowside_a_flag, out);
    out << ", ";
  }

  // member: vgs_gate_driver_fault_highside_a_flag
  {
    out << "vgs_gate_driver_fault_highside_a_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_highside_a_flag, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ExtendedJointStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: icmu_master_track_poor_level_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_master_track_poor_level_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_master_track_poor_level_flag, out);
    out << "\n";
  }

  // member: icmu_master_track_clipping_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_master_track_clipping_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_master_track_clipping_error_flag, out);
    out << "\n";
  }

  // member: icmu_nonious_track_poor_level_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_nonious_track_poor_level_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_nonious_track_poor_level_flag, out);
    out << "\n";
  }

  // member: icmu_nonious_track_clipping_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_nonious_track_clipping_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_nonious_track_clipping_error_flag, out);
    out << "\n";
  }

  // member: icmu_startup_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_startup_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_startup_error_flag, out);
    out << "\n";
  }

  // member: icmu_command_in_progress_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_command_in_progress_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_command_in_progress_flag, out);
    out << "\n";
  }

  // member: icmu_frequency_conversion_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_frequency_conversion_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_frequency_conversion_flag, out);
    out << "\n";
  }

  // member: icmu_frequency_abz_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_frequency_abz_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_frequency_abz_error_flag, out);
    out << "\n";
  }

  // member: icmu_period_consistency_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_period_consistency_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_period_consistency_error_flag, out);
    out << "\n";
  }

  // member: icmu_multiturn_consistency_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_multiturn_consistency_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_multiturn_consistency_error_flag, out);
    out << "\n";
  }

  // member: icmu_multiturn_communication_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_multiturn_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_multiturn_communication_error_flag, out);
    out << "\n";
  }

  // member: icmu_eeprom_communication_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_eeprom_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_eeprom_communication_error_flag, out);
    out << "\n";
  }

  // member: icmu_invalid_checksum_ram_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icmu_invalid_checksum_ram_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icmu_invalid_checksum_ram_flag, out);
    out << "\n";
  }

  // member: icpvl_startup_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_startup_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_startup_error_flag, out);
    out << "\n";
  }

  // member: icpvl_config_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_config_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_config_error_flag, out);
    out << "\n";
  }

  // member: icpvl_counter_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_counter_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_counter_error_flag, out);
    out << "\n";
  }

  // member: icpvl_position_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_position_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_position_error_flag, out);
    out << "\n";
  }

  // member: icpvl_battery_warning_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_battery_warning_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_battery_warning_flag, out);
    out << "\n";
  }

  // member: icpvl_power_down_reset_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_power_down_reset_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_power_down_reset_flag, out);
    out << "\n";
  }

  // member: icpvl_preset_detected_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_preset_detected_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_preset_detected_flag, out);
    out << "\n";
  }

  // member: icpvl_amplitude_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_amplitude_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_amplitude_error_flag, out);
    out << "\n";
  }

  // member: icpvl_mag_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_mag_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_mag_error_flag, out);
    out << "\n";
  }

  // member: icpvl_no_magnet_latched_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_no_magnet_latched_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_no_magnet_latched_flag, out);
    out << "\n";
  }

  // member: icpvl_poweron_state_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_poweron_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_poweron_state_flag, out);
    out << "\n";
  }

  // member: icpvl_active_state_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_active_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_active_state_flag, out);
    out << "\n";
  }

  // member: icpvl_no_magnet_state_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_no_magnet_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_no_magnet_state_flag, out);
    out << "\n";
  }

  // member: icpvl_sleep_state_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "icpvl_sleep_state_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.icpvl_sleep_state_flag, out);
    out << "\n";
  }

  // member: gate_driver_spi_communication_error_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_driver_spi_communication_error_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_spi_communication_error_flag, out);
    out << "\n";
  }

  // member: gate_driver_vcp_vgls_undervoltage_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_driver_vcp_vgls_undervoltage_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_vcp_vgls_undervoltage_flag, out);
    out << "\n";
  }

  // member: gate_driver_overtemperature_warning_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_driver_overtemperature_warning_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_overtemperature_warning_flag, out);
    out << "\n";
  }

  // member: gate_driver_overtemperature_shutdown_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_driver_overtemperature_shutdown_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_overtemperature_shutdown_flag, out);
    out << "\n";
  }

  // member: gate_driver_undervoltage_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_driver_undervoltage_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_undervoltage_flag, out);
    out << "\n";
  }

  // member: gate_drive_fault_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_drive_fault_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_drive_fault_flag, out);
    out << "\n";
  }

  // member: gate_driver_vds_overcurrent_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_driver_vds_overcurrent_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_vds_overcurrent_flag, out);
    out << "\n";
  }

  // member: gate_driver_enabled_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gate_driver_enabled_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.gate_driver_enabled_flag, out);
    out << "\n";
  }

  // member: vds_overcurrent_lowside_c_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vds_overcurrent_lowside_c_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_lowside_c_flag, out);
    out << "\n";
  }

  // member: vds_overcurrent_highside_c_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vds_overcurrent_highside_c_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_highside_c_flag, out);
    out << "\n";
  }

  // member: vds_overcurrent_lowside_b_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vds_overcurrent_lowside_b_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_lowside_b_flag, out);
    out << "\n";
  }

  // member: vds_overcurrent_highside_b_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vds_overcurrent_highside_b_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_highside_b_flag, out);
    out << "\n";
  }

  // member: vds_overcurrent_lowside_a_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vds_overcurrent_lowside_a_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_lowside_a_flag, out);
    out << "\n";
  }

  // member: vds_overcurrent_highside_a_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vds_overcurrent_highside_a_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vds_overcurrent_highside_a_flag, out);
    out << "\n";
  }

  // member: vgs_gate_driver_fault_lowside_c_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vgs_gate_driver_fault_lowside_c_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_lowside_c_flag, out);
    out << "\n";
  }

  // member: vgs_gate_driver_fault_highside_c_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vgs_gate_driver_fault_highside_c_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_highside_c_flag, out);
    out << "\n";
  }

  // member: vgs_gate_driver_fault_lowside_b_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vgs_gate_driver_fault_lowside_b_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_lowside_b_flag, out);
    out << "\n";
  }

  // member: vgs_gate_driver_fault_highside_b_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vgs_gate_driver_fault_highside_b_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_highside_b_flag, out);
    out << "\n";
  }

  // member: vgs_gate_driver_fault_lowside_a_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vgs_gate_driver_fault_lowside_a_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_lowside_a_flag, out);
    out << "\n";
  }

  // member: vgs_gate_driver_fault_highside_a_flag
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "vgs_gate_driver_fault_highside_a_flag: ";
    rosidl_generator_traits::value_to_yaml(msg.vgs_gate_driver_fault_highside_a_flag, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ExtendedJointStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace asystr2_interface

namespace rosidl_generator_traits
{

[[deprecated("use asystr2_interface::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const asystr2_interface::msg::ExtendedJointStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  asystr2_interface::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use asystr2_interface::msg::to_yaml() instead")]]
inline std::string to_yaml(const asystr2_interface::msg::ExtendedJointStatus & msg)
{
  return asystr2_interface::msg::to_yaml(msg);
}

template<>
inline const char * data_type<asystr2_interface::msg::ExtendedJointStatus>()
{
  return "asystr2_interface::msg::ExtendedJointStatus";
}

template<>
inline const char * name<asystr2_interface::msg::ExtendedJointStatus>()
{
  return "asystr2_interface/msg/ExtendedJointStatus";
}

template<>
struct has_fixed_size<asystr2_interface::msg::ExtendedJointStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<asystr2_interface::msg::ExtendedJointStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<asystr2_interface::msg::ExtendedJointStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__TRAITS_HPP_
