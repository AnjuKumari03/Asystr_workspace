// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/extended_joint_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asystr2_interface/msg/detail/extended_joint_status__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace asystr2_interface
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_serialize(
  const asystr2_interface::msg::ExtendedJointStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: icmu_master_track_poor_level_flag
  cdr << (ros_message.icmu_master_track_poor_level_flag ? true : false);
  // Member: icmu_master_track_clipping_error_flag
  cdr << (ros_message.icmu_master_track_clipping_error_flag ? true : false);
  // Member: icmu_nonious_track_poor_level_flag
  cdr << (ros_message.icmu_nonious_track_poor_level_flag ? true : false);
  // Member: icmu_nonious_track_clipping_error_flag
  cdr << (ros_message.icmu_nonious_track_clipping_error_flag ? true : false);
  // Member: icmu_startup_error_flag
  cdr << (ros_message.icmu_startup_error_flag ? true : false);
  // Member: icmu_command_in_progress_flag
  cdr << (ros_message.icmu_command_in_progress_flag ? true : false);
  // Member: icmu_frequency_conversion_flag
  cdr << (ros_message.icmu_frequency_conversion_flag ? true : false);
  // Member: icmu_frequency_abz_error_flag
  cdr << (ros_message.icmu_frequency_abz_error_flag ? true : false);
  // Member: icmu_period_consistency_error_flag
  cdr << (ros_message.icmu_period_consistency_error_flag ? true : false);
  // Member: icmu_multiturn_consistency_error_flag
  cdr << (ros_message.icmu_multiturn_consistency_error_flag ? true : false);
  // Member: icmu_multiturn_communication_error_flag
  cdr << (ros_message.icmu_multiturn_communication_error_flag ? true : false);
  // Member: icmu_eeprom_communication_error_flag
  cdr << (ros_message.icmu_eeprom_communication_error_flag ? true : false);
  // Member: icmu_invalid_checksum_ram_flag
  cdr << (ros_message.icmu_invalid_checksum_ram_flag ? true : false);
  // Member: icpvl_startup_error_flag
  cdr << (ros_message.icpvl_startup_error_flag ? true : false);
  // Member: icpvl_config_error_flag
  cdr << (ros_message.icpvl_config_error_flag ? true : false);
  // Member: icpvl_counter_error_flag
  cdr << (ros_message.icpvl_counter_error_flag ? true : false);
  // Member: icpvl_position_error_flag
  cdr << (ros_message.icpvl_position_error_flag ? true : false);
  // Member: icpvl_battery_warning_flag
  cdr << (ros_message.icpvl_battery_warning_flag ? true : false);
  // Member: icpvl_power_down_reset_flag
  cdr << (ros_message.icpvl_power_down_reset_flag ? true : false);
  // Member: icpvl_preset_detected_flag
  cdr << (ros_message.icpvl_preset_detected_flag ? true : false);
  // Member: icpvl_amplitude_error_flag
  cdr << (ros_message.icpvl_amplitude_error_flag ? true : false);
  // Member: icpvl_mag_error_flag
  cdr << (ros_message.icpvl_mag_error_flag ? true : false);
  // Member: icpvl_no_magnet_latched_flag
  cdr << (ros_message.icpvl_no_magnet_latched_flag ? true : false);
  // Member: icpvl_poweron_state_flag
  cdr << (ros_message.icpvl_poweron_state_flag ? true : false);
  // Member: icpvl_active_state_flag
  cdr << (ros_message.icpvl_active_state_flag ? true : false);
  // Member: icpvl_no_magnet_state_flag
  cdr << (ros_message.icpvl_no_magnet_state_flag ? true : false);
  // Member: icpvl_sleep_state_flag
  cdr << (ros_message.icpvl_sleep_state_flag ? true : false);
  // Member: gate_driver_spi_communication_error_flag
  cdr << (ros_message.gate_driver_spi_communication_error_flag ? true : false);
  // Member: gate_driver_vcp_vgls_undervoltage_flag
  cdr << (ros_message.gate_driver_vcp_vgls_undervoltage_flag ? true : false);
  // Member: gate_driver_overtemperature_warning_flag
  cdr << (ros_message.gate_driver_overtemperature_warning_flag ? true : false);
  // Member: gate_driver_overtemperature_shutdown_flag
  cdr << (ros_message.gate_driver_overtemperature_shutdown_flag ? true : false);
  // Member: gate_driver_undervoltage_flag
  cdr << (ros_message.gate_driver_undervoltage_flag ? true : false);
  // Member: gate_drive_fault_flag
  cdr << (ros_message.gate_drive_fault_flag ? true : false);
  // Member: gate_driver_vds_overcurrent_flag
  cdr << (ros_message.gate_driver_vds_overcurrent_flag ? true : false);
  // Member: gate_driver_enabled_flag
  cdr << (ros_message.gate_driver_enabled_flag ? true : false);
  // Member: vds_overcurrent_lowside_c_flag
  cdr << (ros_message.vds_overcurrent_lowside_c_flag ? true : false);
  // Member: vds_overcurrent_highside_c_flag
  cdr << (ros_message.vds_overcurrent_highside_c_flag ? true : false);
  // Member: vds_overcurrent_lowside_b_flag
  cdr << (ros_message.vds_overcurrent_lowside_b_flag ? true : false);
  // Member: vds_overcurrent_highside_b_flag
  cdr << (ros_message.vds_overcurrent_highside_b_flag ? true : false);
  // Member: vds_overcurrent_lowside_a_flag
  cdr << (ros_message.vds_overcurrent_lowside_a_flag ? true : false);
  // Member: vds_overcurrent_highside_a_flag
  cdr << (ros_message.vds_overcurrent_highside_a_flag ? true : false);
  // Member: vgs_gate_driver_fault_lowside_c_flag
  cdr << (ros_message.vgs_gate_driver_fault_lowside_c_flag ? true : false);
  // Member: vgs_gate_driver_fault_highside_c_flag
  cdr << (ros_message.vgs_gate_driver_fault_highside_c_flag ? true : false);
  // Member: vgs_gate_driver_fault_lowside_b_flag
  cdr << (ros_message.vgs_gate_driver_fault_lowside_b_flag ? true : false);
  // Member: vgs_gate_driver_fault_highside_b_flag
  cdr << (ros_message.vgs_gate_driver_fault_highside_b_flag ? true : false);
  // Member: vgs_gate_driver_fault_lowside_a_flag
  cdr << (ros_message.vgs_gate_driver_fault_lowside_a_flag ? true : false);
  // Member: vgs_gate_driver_fault_highside_a_flag
  cdr << (ros_message.vgs_gate_driver_fault_highside_a_flag ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asystr2_interface::msg::ExtendedJointStatus & ros_message)
{
  // Member: icmu_master_track_poor_level_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_master_track_poor_level_flag = tmp ? true : false;
  }

  // Member: icmu_master_track_clipping_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_master_track_clipping_error_flag = tmp ? true : false;
  }

  // Member: icmu_nonious_track_poor_level_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_nonious_track_poor_level_flag = tmp ? true : false;
  }

  // Member: icmu_nonious_track_clipping_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_nonious_track_clipping_error_flag = tmp ? true : false;
  }

  // Member: icmu_startup_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_startup_error_flag = tmp ? true : false;
  }

  // Member: icmu_command_in_progress_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_command_in_progress_flag = tmp ? true : false;
  }

  // Member: icmu_frequency_conversion_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_frequency_conversion_flag = tmp ? true : false;
  }

  // Member: icmu_frequency_abz_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_frequency_abz_error_flag = tmp ? true : false;
  }

  // Member: icmu_period_consistency_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_period_consistency_error_flag = tmp ? true : false;
  }

  // Member: icmu_multiturn_consistency_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_multiturn_consistency_error_flag = tmp ? true : false;
  }

  // Member: icmu_multiturn_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_multiturn_communication_error_flag = tmp ? true : false;
  }

  // Member: icmu_eeprom_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_eeprom_communication_error_flag = tmp ? true : false;
  }

  // Member: icmu_invalid_checksum_ram_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icmu_invalid_checksum_ram_flag = tmp ? true : false;
  }

  // Member: icpvl_startup_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_startup_error_flag = tmp ? true : false;
  }

  // Member: icpvl_config_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_config_error_flag = tmp ? true : false;
  }

  // Member: icpvl_counter_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_counter_error_flag = tmp ? true : false;
  }

  // Member: icpvl_position_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_position_error_flag = tmp ? true : false;
  }

  // Member: icpvl_battery_warning_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_battery_warning_flag = tmp ? true : false;
  }

  // Member: icpvl_power_down_reset_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_power_down_reset_flag = tmp ? true : false;
  }

  // Member: icpvl_preset_detected_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_preset_detected_flag = tmp ? true : false;
  }

  // Member: icpvl_amplitude_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_amplitude_error_flag = tmp ? true : false;
  }

  // Member: icpvl_mag_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_mag_error_flag = tmp ? true : false;
  }

  // Member: icpvl_no_magnet_latched_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_no_magnet_latched_flag = tmp ? true : false;
  }

  // Member: icpvl_poweron_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_poweron_state_flag = tmp ? true : false;
  }

  // Member: icpvl_active_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_active_state_flag = tmp ? true : false;
  }

  // Member: icpvl_no_magnet_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_no_magnet_state_flag = tmp ? true : false;
  }

  // Member: icpvl_sleep_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.icpvl_sleep_state_flag = tmp ? true : false;
  }

  // Member: gate_driver_spi_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_driver_spi_communication_error_flag = tmp ? true : false;
  }

  // Member: gate_driver_vcp_vgls_undervoltage_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_driver_vcp_vgls_undervoltage_flag = tmp ? true : false;
  }

  // Member: gate_driver_overtemperature_warning_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_driver_overtemperature_warning_flag = tmp ? true : false;
  }

  // Member: gate_driver_overtemperature_shutdown_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_driver_overtemperature_shutdown_flag = tmp ? true : false;
  }

  // Member: gate_driver_undervoltage_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_driver_undervoltage_flag = tmp ? true : false;
  }

  // Member: gate_drive_fault_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_drive_fault_flag = tmp ? true : false;
  }

  // Member: gate_driver_vds_overcurrent_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_driver_vds_overcurrent_flag = tmp ? true : false;
  }

  // Member: gate_driver_enabled_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.gate_driver_enabled_flag = tmp ? true : false;
  }

  // Member: vds_overcurrent_lowside_c_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vds_overcurrent_lowside_c_flag = tmp ? true : false;
  }

  // Member: vds_overcurrent_highside_c_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vds_overcurrent_highside_c_flag = tmp ? true : false;
  }

  // Member: vds_overcurrent_lowside_b_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vds_overcurrent_lowside_b_flag = tmp ? true : false;
  }

  // Member: vds_overcurrent_highside_b_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vds_overcurrent_highside_b_flag = tmp ? true : false;
  }

  // Member: vds_overcurrent_lowside_a_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vds_overcurrent_lowside_a_flag = tmp ? true : false;
  }

  // Member: vds_overcurrent_highside_a_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vds_overcurrent_highside_a_flag = tmp ? true : false;
  }

  // Member: vgs_gate_driver_fault_lowside_c_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vgs_gate_driver_fault_lowside_c_flag = tmp ? true : false;
  }

  // Member: vgs_gate_driver_fault_highside_c_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vgs_gate_driver_fault_highside_c_flag = tmp ? true : false;
  }

  // Member: vgs_gate_driver_fault_lowside_b_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vgs_gate_driver_fault_lowside_b_flag = tmp ? true : false;
  }

  // Member: vgs_gate_driver_fault_highside_b_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vgs_gate_driver_fault_highside_b_flag = tmp ? true : false;
  }

  // Member: vgs_gate_driver_fault_lowside_a_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vgs_gate_driver_fault_lowside_a_flag = tmp ? true : false;
  }

  // Member: vgs_gate_driver_fault_highside_a_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.vgs_gate_driver_fault_highside_a_flag = tmp ? true : false;
  }

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
get_serialized_size(
  const asystr2_interface::msg::ExtendedJointStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: icmu_master_track_poor_level_flag
  {
    size_t item_size = sizeof(ros_message.icmu_master_track_poor_level_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_master_track_clipping_error_flag
  {
    size_t item_size = sizeof(ros_message.icmu_master_track_clipping_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_nonious_track_poor_level_flag
  {
    size_t item_size = sizeof(ros_message.icmu_nonious_track_poor_level_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_nonious_track_clipping_error_flag
  {
    size_t item_size = sizeof(ros_message.icmu_nonious_track_clipping_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_startup_error_flag
  {
    size_t item_size = sizeof(ros_message.icmu_startup_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_command_in_progress_flag
  {
    size_t item_size = sizeof(ros_message.icmu_command_in_progress_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_frequency_conversion_flag
  {
    size_t item_size = sizeof(ros_message.icmu_frequency_conversion_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_frequency_abz_error_flag
  {
    size_t item_size = sizeof(ros_message.icmu_frequency_abz_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_period_consistency_error_flag
  {
    size_t item_size = sizeof(ros_message.icmu_period_consistency_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_multiturn_consistency_error_flag
  {
    size_t item_size = sizeof(ros_message.icmu_multiturn_consistency_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_multiturn_communication_error_flag
  {
    size_t item_size = sizeof(ros_message.icmu_multiturn_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_eeprom_communication_error_flag
  {
    size_t item_size = sizeof(ros_message.icmu_eeprom_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icmu_invalid_checksum_ram_flag
  {
    size_t item_size = sizeof(ros_message.icmu_invalid_checksum_ram_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_startup_error_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_startup_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_config_error_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_config_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_counter_error_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_counter_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_position_error_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_position_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_battery_warning_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_battery_warning_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_power_down_reset_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_power_down_reset_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_preset_detected_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_preset_detected_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_amplitude_error_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_amplitude_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_mag_error_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_mag_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_no_magnet_latched_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_no_magnet_latched_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_poweron_state_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_poweron_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_active_state_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_active_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_no_magnet_state_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_no_magnet_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: icpvl_sleep_state_flag
  {
    size_t item_size = sizeof(ros_message.icpvl_sleep_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_driver_spi_communication_error_flag
  {
    size_t item_size = sizeof(ros_message.gate_driver_spi_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_driver_vcp_vgls_undervoltage_flag
  {
    size_t item_size = sizeof(ros_message.gate_driver_vcp_vgls_undervoltage_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_driver_overtemperature_warning_flag
  {
    size_t item_size = sizeof(ros_message.gate_driver_overtemperature_warning_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_driver_overtemperature_shutdown_flag
  {
    size_t item_size = sizeof(ros_message.gate_driver_overtemperature_shutdown_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_driver_undervoltage_flag
  {
    size_t item_size = sizeof(ros_message.gate_driver_undervoltage_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_drive_fault_flag
  {
    size_t item_size = sizeof(ros_message.gate_drive_fault_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_driver_vds_overcurrent_flag
  {
    size_t item_size = sizeof(ros_message.gate_driver_vds_overcurrent_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: gate_driver_enabled_flag
  {
    size_t item_size = sizeof(ros_message.gate_driver_enabled_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vds_overcurrent_lowside_c_flag
  {
    size_t item_size = sizeof(ros_message.vds_overcurrent_lowside_c_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vds_overcurrent_highside_c_flag
  {
    size_t item_size = sizeof(ros_message.vds_overcurrent_highside_c_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vds_overcurrent_lowside_b_flag
  {
    size_t item_size = sizeof(ros_message.vds_overcurrent_lowside_b_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vds_overcurrent_highside_b_flag
  {
    size_t item_size = sizeof(ros_message.vds_overcurrent_highside_b_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vds_overcurrent_lowside_a_flag
  {
    size_t item_size = sizeof(ros_message.vds_overcurrent_lowside_a_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vds_overcurrent_highside_a_flag
  {
    size_t item_size = sizeof(ros_message.vds_overcurrent_highside_a_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vgs_gate_driver_fault_lowside_c_flag
  {
    size_t item_size = sizeof(ros_message.vgs_gate_driver_fault_lowside_c_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vgs_gate_driver_fault_highside_c_flag
  {
    size_t item_size = sizeof(ros_message.vgs_gate_driver_fault_highside_c_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vgs_gate_driver_fault_lowside_b_flag
  {
    size_t item_size = sizeof(ros_message.vgs_gate_driver_fault_lowside_b_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vgs_gate_driver_fault_highside_b_flag
  {
    size_t item_size = sizeof(ros_message.vgs_gate_driver_fault_highside_b_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vgs_gate_driver_fault_lowside_a_flag
  {
    size_t item_size = sizeof(ros_message.vgs_gate_driver_fault_lowside_a_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: vgs_gate_driver_fault_highside_a_flag
  {
    size_t item_size = sizeof(ros_message.vgs_gate_driver_fault_highside_a_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
max_serialized_size_ExtendedJointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;


  // Member: icmu_master_track_poor_level_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_master_track_clipping_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_nonious_track_poor_level_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_nonious_track_clipping_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_startup_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_command_in_progress_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_frequency_conversion_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_frequency_abz_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_period_consistency_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_multiturn_consistency_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_multiturn_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_eeprom_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icmu_invalid_checksum_ram_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_startup_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_config_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_counter_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_position_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_battery_warning_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_power_down_reset_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_preset_detected_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_amplitude_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_mag_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_no_magnet_latched_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_poweron_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_active_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_no_magnet_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: icpvl_sleep_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_driver_spi_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_driver_vcp_vgls_undervoltage_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_driver_overtemperature_warning_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_driver_overtemperature_shutdown_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_driver_undervoltage_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_drive_fault_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_driver_vds_overcurrent_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: gate_driver_enabled_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vds_overcurrent_lowside_c_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vds_overcurrent_highside_c_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vds_overcurrent_lowside_b_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vds_overcurrent_highside_b_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vds_overcurrent_lowside_a_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vds_overcurrent_highside_a_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vgs_gate_driver_fault_lowside_c_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vgs_gate_driver_fault_highside_c_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vgs_gate_driver_fault_lowside_b_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vgs_gate_driver_fault_highside_b_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vgs_gate_driver_fault_lowside_a_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: vgs_gate_driver_fault_highside_a_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = asystr2_interface::msg::ExtendedJointStatus;
    is_plain =
      (
      offsetof(DataType, vgs_gate_driver_fault_highside_a_flag) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _ExtendedJointStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::ExtendedJointStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _ExtendedJointStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asystr2_interface::msg::ExtendedJointStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _ExtendedJointStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::ExtendedJointStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _ExtendedJointStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ExtendedJointStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _ExtendedJointStatus__callbacks = {
  "asystr2_interface::msg",
  "ExtendedJointStatus",
  _ExtendedJointStatus__cdr_serialize,
  _ExtendedJointStatus__cdr_deserialize,
  _ExtendedJointStatus__get_serialized_size,
  _ExtendedJointStatus__max_serialized_size
};

static rosidl_message_type_support_t _ExtendedJointStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_ExtendedJointStatus__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace asystr2_interface

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
get_message_type_support_handle<asystr2_interface::msg::ExtendedJointStatus>()
{
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_ExtendedJointStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asystr2_interface, msg, ExtendedJointStatus)() {
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_ExtendedJointStatus__handle;
}

#ifdef __cplusplus
}
#endif
