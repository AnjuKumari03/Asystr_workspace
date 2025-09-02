// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/extended_joint_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_a_flag
{
public:
  explicit Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_a_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::ExtendedJointStatus vgs_gate_driver_fault_highside_a_flag(::asystr2_interface::msg::ExtendedJointStatus::_vgs_gate_driver_fault_highside_a_flag_type arg)
  {
    msg_.vgs_gate_driver_fault_highside_a_flag = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_a_flag
{
public:
  explicit Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_a_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_a_flag vgs_gate_driver_fault_lowside_a_flag(::asystr2_interface::msg::ExtendedJointStatus::_vgs_gate_driver_fault_lowside_a_flag_type arg)
  {
    msg_.vgs_gate_driver_fault_lowside_a_flag = std::move(arg);
    return Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_a_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_b_flag
{
public:
  explicit Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_b_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_a_flag vgs_gate_driver_fault_highside_b_flag(::asystr2_interface::msg::ExtendedJointStatus::_vgs_gate_driver_fault_highside_b_flag_type arg)
  {
    msg_.vgs_gate_driver_fault_highside_b_flag = std::move(arg);
    return Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_a_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_b_flag
{
public:
  explicit Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_b_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_b_flag vgs_gate_driver_fault_lowside_b_flag(::asystr2_interface::msg::ExtendedJointStatus::_vgs_gate_driver_fault_lowside_b_flag_type arg)
  {
    msg_.vgs_gate_driver_fault_lowside_b_flag = std::move(arg);
    return Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_b_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_c_flag
{
public:
  explicit Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_c_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_b_flag vgs_gate_driver_fault_highside_c_flag(::asystr2_interface::msg::ExtendedJointStatus::_vgs_gate_driver_fault_highside_c_flag_type arg)
  {
    msg_.vgs_gate_driver_fault_highside_c_flag = std::move(arg);
    return Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_b_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_c_flag
{
public:
  explicit Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_c_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_c_flag vgs_gate_driver_fault_lowside_c_flag(::asystr2_interface::msg::ExtendedJointStatus::_vgs_gate_driver_fault_lowside_c_flag_type arg)
  {
    msg_.vgs_gate_driver_fault_lowside_c_flag = std::move(arg);
    return Init_ExtendedJointStatus_vgs_gate_driver_fault_highside_c_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vds_overcurrent_highside_a_flag
{
public:
  explicit Init_ExtendedJointStatus_vds_overcurrent_highside_a_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_c_flag vds_overcurrent_highside_a_flag(::asystr2_interface::msg::ExtendedJointStatus::_vds_overcurrent_highside_a_flag_type arg)
  {
    msg_.vds_overcurrent_highside_a_flag = std::move(arg);
    return Init_ExtendedJointStatus_vgs_gate_driver_fault_lowside_c_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vds_overcurrent_lowside_a_flag
{
public:
  explicit Init_ExtendedJointStatus_vds_overcurrent_lowside_a_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vds_overcurrent_highside_a_flag vds_overcurrent_lowside_a_flag(::asystr2_interface::msg::ExtendedJointStatus::_vds_overcurrent_lowside_a_flag_type arg)
  {
    msg_.vds_overcurrent_lowside_a_flag = std::move(arg);
    return Init_ExtendedJointStatus_vds_overcurrent_highside_a_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vds_overcurrent_highside_b_flag
{
public:
  explicit Init_ExtendedJointStatus_vds_overcurrent_highside_b_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vds_overcurrent_lowside_a_flag vds_overcurrent_highside_b_flag(::asystr2_interface::msg::ExtendedJointStatus::_vds_overcurrent_highside_b_flag_type arg)
  {
    msg_.vds_overcurrent_highside_b_flag = std::move(arg);
    return Init_ExtendedJointStatus_vds_overcurrent_lowside_a_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vds_overcurrent_lowside_b_flag
{
public:
  explicit Init_ExtendedJointStatus_vds_overcurrent_lowside_b_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vds_overcurrent_highside_b_flag vds_overcurrent_lowside_b_flag(::asystr2_interface::msg::ExtendedJointStatus::_vds_overcurrent_lowside_b_flag_type arg)
  {
    msg_.vds_overcurrent_lowside_b_flag = std::move(arg);
    return Init_ExtendedJointStatus_vds_overcurrent_highside_b_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vds_overcurrent_highside_c_flag
{
public:
  explicit Init_ExtendedJointStatus_vds_overcurrent_highside_c_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vds_overcurrent_lowside_b_flag vds_overcurrent_highside_c_flag(::asystr2_interface::msg::ExtendedJointStatus::_vds_overcurrent_highside_c_flag_type arg)
  {
    msg_.vds_overcurrent_highside_c_flag = std::move(arg);
    return Init_ExtendedJointStatus_vds_overcurrent_lowside_b_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_vds_overcurrent_lowside_c_flag
{
public:
  explicit Init_ExtendedJointStatus_vds_overcurrent_lowside_c_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vds_overcurrent_highside_c_flag vds_overcurrent_lowside_c_flag(::asystr2_interface::msg::ExtendedJointStatus::_vds_overcurrent_lowside_c_flag_type arg)
  {
    msg_.vds_overcurrent_lowside_c_flag = std::move(arg);
    return Init_ExtendedJointStatus_vds_overcurrent_highside_c_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_gate_driver_enabled_flag
{
public:
  explicit Init_ExtendedJointStatus_gate_driver_enabled_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_vds_overcurrent_lowside_c_flag gate_driver_enabled_flag(::asystr2_interface::msg::ExtendedJointStatus::_gate_driver_enabled_flag_type arg)
  {
    msg_.gate_driver_enabled_flag = std::move(arg);
    return Init_ExtendedJointStatus_vds_overcurrent_lowside_c_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_gate_driver_vds_overcurrent_flag
{
public:
  explicit Init_ExtendedJointStatus_gate_driver_vds_overcurrent_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_gate_driver_enabled_flag gate_driver_vds_overcurrent_flag(::asystr2_interface::msg::ExtendedJointStatus::_gate_driver_vds_overcurrent_flag_type arg)
  {
    msg_.gate_driver_vds_overcurrent_flag = std::move(arg);
    return Init_ExtendedJointStatus_gate_driver_enabled_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_gate_drive_fault_flag
{
public:
  explicit Init_ExtendedJointStatus_gate_drive_fault_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_gate_driver_vds_overcurrent_flag gate_drive_fault_flag(::asystr2_interface::msg::ExtendedJointStatus::_gate_drive_fault_flag_type arg)
  {
    msg_.gate_drive_fault_flag = std::move(arg);
    return Init_ExtendedJointStatus_gate_driver_vds_overcurrent_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_gate_driver_undervoltage_flag
{
public:
  explicit Init_ExtendedJointStatus_gate_driver_undervoltage_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_gate_drive_fault_flag gate_driver_undervoltage_flag(::asystr2_interface::msg::ExtendedJointStatus::_gate_driver_undervoltage_flag_type arg)
  {
    msg_.gate_driver_undervoltage_flag = std::move(arg);
    return Init_ExtendedJointStatus_gate_drive_fault_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_gate_driver_overtemperature_shutdown_flag
{
public:
  explicit Init_ExtendedJointStatus_gate_driver_overtemperature_shutdown_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_gate_driver_undervoltage_flag gate_driver_overtemperature_shutdown_flag(::asystr2_interface::msg::ExtendedJointStatus::_gate_driver_overtemperature_shutdown_flag_type arg)
  {
    msg_.gate_driver_overtemperature_shutdown_flag = std::move(arg);
    return Init_ExtendedJointStatus_gate_driver_undervoltage_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_gate_driver_overtemperature_warning_flag
{
public:
  explicit Init_ExtendedJointStatus_gate_driver_overtemperature_warning_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_gate_driver_overtemperature_shutdown_flag gate_driver_overtemperature_warning_flag(::asystr2_interface::msg::ExtendedJointStatus::_gate_driver_overtemperature_warning_flag_type arg)
  {
    msg_.gate_driver_overtemperature_warning_flag = std::move(arg);
    return Init_ExtendedJointStatus_gate_driver_overtemperature_shutdown_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_gate_driver_vcp_vgls_undervoltage_flag
{
public:
  explicit Init_ExtendedJointStatus_gate_driver_vcp_vgls_undervoltage_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_gate_driver_overtemperature_warning_flag gate_driver_vcp_vgls_undervoltage_flag(::asystr2_interface::msg::ExtendedJointStatus::_gate_driver_vcp_vgls_undervoltage_flag_type arg)
  {
    msg_.gate_driver_vcp_vgls_undervoltage_flag = std::move(arg);
    return Init_ExtendedJointStatus_gate_driver_overtemperature_warning_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_gate_driver_spi_communication_error_flag
{
public:
  explicit Init_ExtendedJointStatus_gate_driver_spi_communication_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_gate_driver_vcp_vgls_undervoltage_flag gate_driver_spi_communication_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_gate_driver_spi_communication_error_flag_type arg)
  {
    msg_.gate_driver_spi_communication_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_gate_driver_vcp_vgls_undervoltage_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_sleep_state_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_sleep_state_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_gate_driver_spi_communication_error_flag icpvl_sleep_state_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_sleep_state_flag_type arg)
  {
    msg_.icpvl_sleep_state_flag = std::move(arg);
    return Init_ExtendedJointStatus_gate_driver_spi_communication_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_no_magnet_state_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_no_magnet_state_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_sleep_state_flag icpvl_no_magnet_state_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_no_magnet_state_flag_type arg)
  {
    msg_.icpvl_no_magnet_state_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_sleep_state_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_active_state_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_active_state_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_no_magnet_state_flag icpvl_active_state_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_active_state_flag_type arg)
  {
    msg_.icpvl_active_state_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_no_magnet_state_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_poweron_state_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_poweron_state_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_active_state_flag icpvl_poweron_state_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_poweron_state_flag_type arg)
  {
    msg_.icpvl_poweron_state_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_active_state_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_no_magnet_latched_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_no_magnet_latched_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_poweron_state_flag icpvl_no_magnet_latched_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_no_magnet_latched_flag_type arg)
  {
    msg_.icpvl_no_magnet_latched_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_poweron_state_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_mag_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_mag_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_no_magnet_latched_flag icpvl_mag_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_mag_error_flag_type arg)
  {
    msg_.icpvl_mag_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_no_magnet_latched_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_amplitude_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_amplitude_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_mag_error_flag icpvl_amplitude_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_amplitude_error_flag_type arg)
  {
    msg_.icpvl_amplitude_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_mag_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_preset_detected_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_preset_detected_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_amplitude_error_flag icpvl_preset_detected_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_preset_detected_flag_type arg)
  {
    msg_.icpvl_preset_detected_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_amplitude_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_power_down_reset_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_power_down_reset_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_preset_detected_flag icpvl_power_down_reset_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_power_down_reset_flag_type arg)
  {
    msg_.icpvl_power_down_reset_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_preset_detected_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_battery_warning_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_battery_warning_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_power_down_reset_flag icpvl_battery_warning_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_battery_warning_flag_type arg)
  {
    msg_.icpvl_battery_warning_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_power_down_reset_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_position_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_position_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_battery_warning_flag icpvl_position_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_position_error_flag_type arg)
  {
    msg_.icpvl_position_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_battery_warning_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_counter_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_counter_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_position_error_flag icpvl_counter_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_counter_error_flag_type arg)
  {
    msg_.icpvl_counter_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_position_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_config_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_config_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_counter_error_flag icpvl_config_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_config_error_flag_type arg)
  {
    msg_.icpvl_config_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_counter_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icpvl_startup_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icpvl_startup_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_config_error_flag icpvl_startup_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icpvl_startup_error_flag_type arg)
  {
    msg_.icpvl_startup_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_config_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_invalid_checksum_ram_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_invalid_checksum_ram_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icpvl_startup_error_flag icmu_invalid_checksum_ram_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_invalid_checksum_ram_flag_type arg)
  {
    msg_.icmu_invalid_checksum_ram_flag = std::move(arg);
    return Init_ExtendedJointStatus_icpvl_startup_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_eeprom_communication_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_eeprom_communication_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_invalid_checksum_ram_flag icmu_eeprom_communication_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_eeprom_communication_error_flag_type arg)
  {
    msg_.icmu_eeprom_communication_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_invalid_checksum_ram_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_multiturn_communication_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_multiturn_communication_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_eeprom_communication_error_flag icmu_multiturn_communication_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_multiturn_communication_error_flag_type arg)
  {
    msg_.icmu_multiturn_communication_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_eeprom_communication_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_multiturn_consistency_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_multiturn_consistency_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_multiturn_communication_error_flag icmu_multiturn_consistency_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_multiturn_consistency_error_flag_type arg)
  {
    msg_.icmu_multiturn_consistency_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_multiturn_communication_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_period_consistency_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_period_consistency_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_multiturn_consistency_error_flag icmu_period_consistency_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_period_consistency_error_flag_type arg)
  {
    msg_.icmu_period_consistency_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_multiturn_consistency_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_frequency_abz_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_frequency_abz_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_period_consistency_error_flag icmu_frequency_abz_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_frequency_abz_error_flag_type arg)
  {
    msg_.icmu_frequency_abz_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_period_consistency_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_frequency_conversion_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_frequency_conversion_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_frequency_abz_error_flag icmu_frequency_conversion_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_frequency_conversion_flag_type arg)
  {
    msg_.icmu_frequency_conversion_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_frequency_abz_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_command_in_progress_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_command_in_progress_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_frequency_conversion_flag icmu_command_in_progress_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_command_in_progress_flag_type arg)
  {
    msg_.icmu_command_in_progress_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_frequency_conversion_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_startup_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_startup_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_command_in_progress_flag icmu_startup_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_startup_error_flag_type arg)
  {
    msg_.icmu_startup_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_command_in_progress_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_nonious_track_clipping_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_nonious_track_clipping_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_startup_error_flag icmu_nonious_track_clipping_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_nonious_track_clipping_error_flag_type arg)
  {
    msg_.icmu_nonious_track_clipping_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_startup_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_nonious_track_poor_level_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_nonious_track_poor_level_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_nonious_track_clipping_error_flag icmu_nonious_track_poor_level_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_nonious_track_poor_level_flag_type arg)
  {
    msg_.icmu_nonious_track_poor_level_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_nonious_track_clipping_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_master_track_clipping_error_flag
{
public:
  explicit Init_ExtendedJointStatus_icmu_master_track_clipping_error_flag(::asystr2_interface::msg::ExtendedJointStatus & msg)
  : msg_(msg)
  {}
  Init_ExtendedJointStatus_icmu_nonious_track_poor_level_flag icmu_master_track_clipping_error_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_master_track_clipping_error_flag_type arg)
  {
    msg_.icmu_master_track_clipping_error_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_nonious_track_poor_level_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

class Init_ExtendedJointStatus_icmu_master_track_poor_level_flag
{
public:
  Init_ExtendedJointStatus_icmu_master_track_poor_level_flag()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ExtendedJointStatus_icmu_master_track_clipping_error_flag icmu_master_track_poor_level_flag(::asystr2_interface::msg::ExtendedJointStatus::_icmu_master_track_poor_level_flag_type arg)
  {
    msg_.icmu_master_track_poor_level_flag = std::move(arg);
    return Init_ExtendedJointStatus_icmu_master_track_clipping_error_flag(msg_);
  }

private:
  ::asystr2_interface::msg::ExtendedJointStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::ExtendedJointStatus>()
{
  return asystr2_interface::msg::builder::Init_ExtendedJointStatus_icmu_master_track_poor_level_flag();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__BUILDER_HPP_
