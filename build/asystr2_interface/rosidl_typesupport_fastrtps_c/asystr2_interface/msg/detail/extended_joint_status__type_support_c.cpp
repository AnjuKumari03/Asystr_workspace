// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/extended_joint_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/msg/detail/extended_joint_status__struct.h"
#include "asystr2_interface/msg/detail/extended_joint_status__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _ExtendedJointStatus__ros_msg_type = asystr2_interface__msg__ExtendedJointStatus;

static bool _ExtendedJointStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ExtendedJointStatus__ros_msg_type * ros_message = static_cast<const _ExtendedJointStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: icmu_master_track_poor_level_flag
  {
    cdr << (ros_message->icmu_master_track_poor_level_flag ? true : false);
  }

  // Field name: icmu_master_track_clipping_error_flag
  {
    cdr << (ros_message->icmu_master_track_clipping_error_flag ? true : false);
  }

  // Field name: icmu_nonious_track_poor_level_flag
  {
    cdr << (ros_message->icmu_nonious_track_poor_level_flag ? true : false);
  }

  // Field name: icmu_nonious_track_clipping_error_flag
  {
    cdr << (ros_message->icmu_nonious_track_clipping_error_flag ? true : false);
  }

  // Field name: icmu_startup_error_flag
  {
    cdr << (ros_message->icmu_startup_error_flag ? true : false);
  }

  // Field name: icmu_command_in_progress_flag
  {
    cdr << (ros_message->icmu_command_in_progress_flag ? true : false);
  }

  // Field name: icmu_frequency_conversion_flag
  {
    cdr << (ros_message->icmu_frequency_conversion_flag ? true : false);
  }

  // Field name: icmu_frequency_abz_error_flag
  {
    cdr << (ros_message->icmu_frequency_abz_error_flag ? true : false);
  }

  // Field name: icmu_period_consistency_error_flag
  {
    cdr << (ros_message->icmu_period_consistency_error_flag ? true : false);
  }

  // Field name: icmu_multiturn_consistency_error_flag
  {
    cdr << (ros_message->icmu_multiturn_consistency_error_flag ? true : false);
  }

  // Field name: icmu_multiturn_communication_error_flag
  {
    cdr << (ros_message->icmu_multiturn_communication_error_flag ? true : false);
  }

  // Field name: icmu_eeprom_communication_error_flag
  {
    cdr << (ros_message->icmu_eeprom_communication_error_flag ? true : false);
  }

  // Field name: icmu_invalid_checksum_ram_flag
  {
    cdr << (ros_message->icmu_invalid_checksum_ram_flag ? true : false);
  }

  // Field name: icpvl_startup_error_flag
  {
    cdr << (ros_message->icpvl_startup_error_flag ? true : false);
  }

  // Field name: icpvl_config_error_flag
  {
    cdr << (ros_message->icpvl_config_error_flag ? true : false);
  }

  // Field name: icpvl_counter_error_flag
  {
    cdr << (ros_message->icpvl_counter_error_flag ? true : false);
  }

  // Field name: icpvl_position_error_flag
  {
    cdr << (ros_message->icpvl_position_error_flag ? true : false);
  }

  // Field name: icpvl_battery_warning_flag
  {
    cdr << (ros_message->icpvl_battery_warning_flag ? true : false);
  }

  // Field name: icpvl_power_down_reset_flag
  {
    cdr << (ros_message->icpvl_power_down_reset_flag ? true : false);
  }

  // Field name: icpvl_preset_detected_flag
  {
    cdr << (ros_message->icpvl_preset_detected_flag ? true : false);
  }

  // Field name: icpvl_amplitude_error_flag
  {
    cdr << (ros_message->icpvl_amplitude_error_flag ? true : false);
  }

  // Field name: icpvl_mag_error_flag
  {
    cdr << (ros_message->icpvl_mag_error_flag ? true : false);
  }

  // Field name: icpvl_no_magnet_latched_flag
  {
    cdr << (ros_message->icpvl_no_magnet_latched_flag ? true : false);
  }

  // Field name: icpvl_poweron_state_flag
  {
    cdr << (ros_message->icpvl_poweron_state_flag ? true : false);
  }

  // Field name: icpvl_active_state_flag
  {
    cdr << (ros_message->icpvl_active_state_flag ? true : false);
  }

  // Field name: icpvl_no_magnet_state_flag
  {
    cdr << (ros_message->icpvl_no_magnet_state_flag ? true : false);
  }

  // Field name: icpvl_sleep_state_flag
  {
    cdr << (ros_message->icpvl_sleep_state_flag ? true : false);
  }

  // Field name: gate_driver_spi_communication_error_flag
  {
    cdr << (ros_message->gate_driver_spi_communication_error_flag ? true : false);
  }

  // Field name: gate_driver_vcp_vgls_undervoltage_flag
  {
    cdr << (ros_message->gate_driver_vcp_vgls_undervoltage_flag ? true : false);
  }

  // Field name: gate_driver_overtemperature_warning_flag
  {
    cdr << (ros_message->gate_driver_overtemperature_warning_flag ? true : false);
  }

  // Field name: gate_driver_overtemperature_shutdown_flag
  {
    cdr << (ros_message->gate_driver_overtemperature_shutdown_flag ? true : false);
  }

  // Field name: gate_driver_undervoltage_flag
  {
    cdr << (ros_message->gate_driver_undervoltage_flag ? true : false);
  }

  // Field name: gate_drive_fault_flag
  {
    cdr << (ros_message->gate_drive_fault_flag ? true : false);
  }

  // Field name: gate_driver_vds_overcurrent_flag
  {
    cdr << (ros_message->gate_driver_vds_overcurrent_flag ? true : false);
  }

  // Field name: gate_driver_enabled_flag
  {
    cdr << (ros_message->gate_driver_enabled_flag ? true : false);
  }

  // Field name: vds_overcurrent_lowside_c_flag
  {
    cdr << (ros_message->vds_overcurrent_lowside_c_flag ? true : false);
  }

  // Field name: vds_overcurrent_highside_c_flag
  {
    cdr << (ros_message->vds_overcurrent_highside_c_flag ? true : false);
  }

  // Field name: vds_overcurrent_lowside_b_flag
  {
    cdr << (ros_message->vds_overcurrent_lowside_b_flag ? true : false);
  }

  // Field name: vds_overcurrent_highside_b_flag
  {
    cdr << (ros_message->vds_overcurrent_highside_b_flag ? true : false);
  }

  // Field name: vds_overcurrent_lowside_a_flag
  {
    cdr << (ros_message->vds_overcurrent_lowside_a_flag ? true : false);
  }

  // Field name: vds_overcurrent_highside_a_flag
  {
    cdr << (ros_message->vds_overcurrent_highside_a_flag ? true : false);
  }

  // Field name: vgs_gate_driver_fault_lowside_c_flag
  {
    cdr << (ros_message->vgs_gate_driver_fault_lowside_c_flag ? true : false);
  }

  // Field name: vgs_gate_driver_fault_highside_c_flag
  {
    cdr << (ros_message->vgs_gate_driver_fault_highside_c_flag ? true : false);
  }

  // Field name: vgs_gate_driver_fault_lowside_b_flag
  {
    cdr << (ros_message->vgs_gate_driver_fault_lowside_b_flag ? true : false);
  }

  // Field name: vgs_gate_driver_fault_highside_b_flag
  {
    cdr << (ros_message->vgs_gate_driver_fault_highside_b_flag ? true : false);
  }

  // Field name: vgs_gate_driver_fault_lowside_a_flag
  {
    cdr << (ros_message->vgs_gate_driver_fault_lowside_a_flag ? true : false);
  }

  // Field name: vgs_gate_driver_fault_highside_a_flag
  {
    cdr << (ros_message->vgs_gate_driver_fault_highside_a_flag ? true : false);
  }

  return true;
}

static bool _ExtendedJointStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ExtendedJointStatus__ros_msg_type * ros_message = static_cast<_ExtendedJointStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: icmu_master_track_poor_level_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_master_track_poor_level_flag = tmp ? true : false;
  }

  // Field name: icmu_master_track_clipping_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_master_track_clipping_error_flag = tmp ? true : false;
  }

  // Field name: icmu_nonious_track_poor_level_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_nonious_track_poor_level_flag = tmp ? true : false;
  }

  // Field name: icmu_nonious_track_clipping_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_nonious_track_clipping_error_flag = tmp ? true : false;
  }

  // Field name: icmu_startup_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_startup_error_flag = tmp ? true : false;
  }

  // Field name: icmu_command_in_progress_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_command_in_progress_flag = tmp ? true : false;
  }

  // Field name: icmu_frequency_conversion_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_frequency_conversion_flag = tmp ? true : false;
  }

  // Field name: icmu_frequency_abz_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_frequency_abz_error_flag = tmp ? true : false;
  }

  // Field name: icmu_period_consistency_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_period_consistency_error_flag = tmp ? true : false;
  }

  // Field name: icmu_multiturn_consistency_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_multiturn_consistency_error_flag = tmp ? true : false;
  }

  // Field name: icmu_multiturn_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_multiturn_communication_error_flag = tmp ? true : false;
  }

  // Field name: icmu_eeprom_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_eeprom_communication_error_flag = tmp ? true : false;
  }

  // Field name: icmu_invalid_checksum_ram_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icmu_invalid_checksum_ram_flag = tmp ? true : false;
  }

  // Field name: icpvl_startup_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_startup_error_flag = tmp ? true : false;
  }

  // Field name: icpvl_config_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_config_error_flag = tmp ? true : false;
  }

  // Field name: icpvl_counter_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_counter_error_flag = tmp ? true : false;
  }

  // Field name: icpvl_position_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_position_error_flag = tmp ? true : false;
  }

  // Field name: icpvl_battery_warning_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_battery_warning_flag = tmp ? true : false;
  }

  // Field name: icpvl_power_down_reset_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_power_down_reset_flag = tmp ? true : false;
  }

  // Field name: icpvl_preset_detected_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_preset_detected_flag = tmp ? true : false;
  }

  // Field name: icpvl_amplitude_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_amplitude_error_flag = tmp ? true : false;
  }

  // Field name: icpvl_mag_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_mag_error_flag = tmp ? true : false;
  }

  // Field name: icpvl_no_magnet_latched_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_no_magnet_latched_flag = tmp ? true : false;
  }

  // Field name: icpvl_poweron_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_poweron_state_flag = tmp ? true : false;
  }

  // Field name: icpvl_active_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_active_state_flag = tmp ? true : false;
  }

  // Field name: icpvl_no_magnet_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_no_magnet_state_flag = tmp ? true : false;
  }

  // Field name: icpvl_sleep_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->icpvl_sleep_state_flag = tmp ? true : false;
  }

  // Field name: gate_driver_spi_communication_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_driver_spi_communication_error_flag = tmp ? true : false;
  }

  // Field name: gate_driver_vcp_vgls_undervoltage_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_driver_vcp_vgls_undervoltage_flag = tmp ? true : false;
  }

  // Field name: gate_driver_overtemperature_warning_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_driver_overtemperature_warning_flag = tmp ? true : false;
  }

  // Field name: gate_driver_overtemperature_shutdown_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_driver_overtemperature_shutdown_flag = tmp ? true : false;
  }

  // Field name: gate_driver_undervoltage_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_driver_undervoltage_flag = tmp ? true : false;
  }

  // Field name: gate_drive_fault_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_drive_fault_flag = tmp ? true : false;
  }

  // Field name: gate_driver_vds_overcurrent_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_driver_vds_overcurrent_flag = tmp ? true : false;
  }

  // Field name: gate_driver_enabled_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->gate_driver_enabled_flag = tmp ? true : false;
  }

  // Field name: vds_overcurrent_lowside_c_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vds_overcurrent_lowside_c_flag = tmp ? true : false;
  }

  // Field name: vds_overcurrent_highside_c_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vds_overcurrent_highside_c_flag = tmp ? true : false;
  }

  // Field name: vds_overcurrent_lowside_b_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vds_overcurrent_lowside_b_flag = tmp ? true : false;
  }

  // Field name: vds_overcurrent_highside_b_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vds_overcurrent_highside_b_flag = tmp ? true : false;
  }

  // Field name: vds_overcurrent_lowside_a_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vds_overcurrent_lowside_a_flag = tmp ? true : false;
  }

  // Field name: vds_overcurrent_highside_a_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vds_overcurrent_highside_a_flag = tmp ? true : false;
  }

  // Field name: vgs_gate_driver_fault_lowside_c_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vgs_gate_driver_fault_lowside_c_flag = tmp ? true : false;
  }

  // Field name: vgs_gate_driver_fault_highside_c_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vgs_gate_driver_fault_highside_c_flag = tmp ? true : false;
  }

  // Field name: vgs_gate_driver_fault_lowside_b_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vgs_gate_driver_fault_lowside_b_flag = tmp ? true : false;
  }

  // Field name: vgs_gate_driver_fault_highside_b_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vgs_gate_driver_fault_highside_b_flag = tmp ? true : false;
  }

  // Field name: vgs_gate_driver_fault_lowside_a_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vgs_gate_driver_fault_lowside_a_flag = tmp ? true : false;
  }

  // Field name: vgs_gate_driver_fault_highside_a_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->vgs_gate_driver_fault_highside_a_flag = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ExtendedJointStatus__ros_msg_type * ros_message = static_cast<const _ExtendedJointStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name icmu_master_track_poor_level_flag
  {
    size_t item_size = sizeof(ros_message->icmu_master_track_poor_level_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_master_track_clipping_error_flag
  {
    size_t item_size = sizeof(ros_message->icmu_master_track_clipping_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_nonious_track_poor_level_flag
  {
    size_t item_size = sizeof(ros_message->icmu_nonious_track_poor_level_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_nonious_track_clipping_error_flag
  {
    size_t item_size = sizeof(ros_message->icmu_nonious_track_clipping_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_startup_error_flag
  {
    size_t item_size = sizeof(ros_message->icmu_startup_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_command_in_progress_flag
  {
    size_t item_size = sizeof(ros_message->icmu_command_in_progress_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_frequency_conversion_flag
  {
    size_t item_size = sizeof(ros_message->icmu_frequency_conversion_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_frequency_abz_error_flag
  {
    size_t item_size = sizeof(ros_message->icmu_frequency_abz_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_period_consistency_error_flag
  {
    size_t item_size = sizeof(ros_message->icmu_period_consistency_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_multiturn_consistency_error_flag
  {
    size_t item_size = sizeof(ros_message->icmu_multiturn_consistency_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_multiturn_communication_error_flag
  {
    size_t item_size = sizeof(ros_message->icmu_multiturn_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_eeprom_communication_error_flag
  {
    size_t item_size = sizeof(ros_message->icmu_eeprom_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icmu_invalid_checksum_ram_flag
  {
    size_t item_size = sizeof(ros_message->icmu_invalid_checksum_ram_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_startup_error_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_startup_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_config_error_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_config_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_counter_error_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_counter_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_position_error_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_position_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_battery_warning_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_battery_warning_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_power_down_reset_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_power_down_reset_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_preset_detected_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_preset_detected_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_amplitude_error_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_amplitude_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_mag_error_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_mag_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_no_magnet_latched_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_no_magnet_latched_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_poweron_state_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_poweron_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_active_state_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_active_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_no_magnet_state_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_no_magnet_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name icpvl_sleep_state_flag
  {
    size_t item_size = sizeof(ros_message->icpvl_sleep_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_driver_spi_communication_error_flag
  {
    size_t item_size = sizeof(ros_message->gate_driver_spi_communication_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_driver_vcp_vgls_undervoltage_flag
  {
    size_t item_size = sizeof(ros_message->gate_driver_vcp_vgls_undervoltage_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_driver_overtemperature_warning_flag
  {
    size_t item_size = sizeof(ros_message->gate_driver_overtemperature_warning_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_driver_overtemperature_shutdown_flag
  {
    size_t item_size = sizeof(ros_message->gate_driver_overtemperature_shutdown_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_driver_undervoltage_flag
  {
    size_t item_size = sizeof(ros_message->gate_driver_undervoltage_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_drive_fault_flag
  {
    size_t item_size = sizeof(ros_message->gate_drive_fault_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_driver_vds_overcurrent_flag
  {
    size_t item_size = sizeof(ros_message->gate_driver_vds_overcurrent_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name gate_driver_enabled_flag
  {
    size_t item_size = sizeof(ros_message->gate_driver_enabled_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vds_overcurrent_lowside_c_flag
  {
    size_t item_size = sizeof(ros_message->vds_overcurrent_lowside_c_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vds_overcurrent_highside_c_flag
  {
    size_t item_size = sizeof(ros_message->vds_overcurrent_highside_c_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vds_overcurrent_lowside_b_flag
  {
    size_t item_size = sizeof(ros_message->vds_overcurrent_lowside_b_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vds_overcurrent_highside_b_flag
  {
    size_t item_size = sizeof(ros_message->vds_overcurrent_highside_b_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vds_overcurrent_lowside_a_flag
  {
    size_t item_size = sizeof(ros_message->vds_overcurrent_lowside_a_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vds_overcurrent_highside_a_flag
  {
    size_t item_size = sizeof(ros_message->vds_overcurrent_highside_a_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vgs_gate_driver_fault_lowside_c_flag
  {
    size_t item_size = sizeof(ros_message->vgs_gate_driver_fault_lowside_c_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vgs_gate_driver_fault_highside_c_flag
  {
    size_t item_size = sizeof(ros_message->vgs_gate_driver_fault_highside_c_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vgs_gate_driver_fault_lowside_b_flag
  {
    size_t item_size = sizeof(ros_message->vgs_gate_driver_fault_lowside_b_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vgs_gate_driver_fault_highside_b_flag
  {
    size_t item_size = sizeof(ros_message->vgs_gate_driver_fault_highside_b_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vgs_gate_driver_fault_lowside_a_flag
  {
    size_t item_size = sizeof(ros_message->vgs_gate_driver_fault_lowside_a_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name vgs_gate_driver_fault_highside_a_flag
  {
    size_t item_size = sizeof(ros_message->vgs_gate_driver_fault_highside_a_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _ExtendedJointStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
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

  // member: icmu_master_track_poor_level_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_master_track_clipping_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_nonious_track_poor_level_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_nonious_track_clipping_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_startup_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_command_in_progress_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_frequency_conversion_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_frequency_abz_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_period_consistency_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_multiturn_consistency_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_multiturn_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_eeprom_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icmu_invalid_checksum_ram_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_startup_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_config_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_counter_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_position_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_battery_warning_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_power_down_reset_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_preset_detected_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_amplitude_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_mag_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_no_magnet_latched_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_poweron_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_active_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_no_magnet_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: icpvl_sleep_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_driver_spi_communication_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_driver_vcp_vgls_undervoltage_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_driver_overtemperature_warning_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_driver_overtemperature_shutdown_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_driver_undervoltage_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_drive_fault_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_driver_vds_overcurrent_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: gate_driver_enabled_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vds_overcurrent_lowside_c_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vds_overcurrent_highside_c_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vds_overcurrent_lowside_b_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vds_overcurrent_highside_b_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vds_overcurrent_lowside_a_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vds_overcurrent_highside_a_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vgs_gate_driver_fault_lowside_c_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vgs_gate_driver_fault_highside_c_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vgs_gate_driver_fault_lowside_b_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vgs_gate_driver_fault_highside_b_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vgs_gate_driver_fault_lowside_a_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: vgs_gate_driver_fault_highside_a_flag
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
    using DataType = asystr2_interface__msg__ExtendedJointStatus;
    is_plain =
      (
      offsetof(DataType, vgs_gate_driver_fault_highside_a_flag) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ExtendedJointStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__msg__ExtendedJointStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ExtendedJointStatus = {
  "asystr2_interface::msg",
  "ExtendedJointStatus",
  _ExtendedJointStatus__cdr_serialize,
  _ExtendedJointStatus__cdr_deserialize,
  _ExtendedJointStatus__get_serialized_size,
  _ExtendedJointStatus__max_serialized_size
};

static rosidl_message_type_support_t _ExtendedJointStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ExtendedJointStatus,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedJointStatus)() {
  return &_ExtendedJointStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
