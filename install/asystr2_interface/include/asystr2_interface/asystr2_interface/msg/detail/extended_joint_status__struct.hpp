// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__ExtendedJointStatus __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__ExtendedJointStatus __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ExtendedJointStatus_
{
  using Type = ExtendedJointStatus_<ContainerAllocator>;

  explicit ExtendedJointStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->icmu_master_track_poor_level_flag = false;
      this->icmu_master_track_clipping_error_flag = false;
      this->icmu_nonious_track_poor_level_flag = false;
      this->icmu_nonious_track_clipping_error_flag = false;
      this->icmu_startup_error_flag = false;
      this->icmu_command_in_progress_flag = false;
      this->icmu_frequency_conversion_flag = false;
      this->icmu_frequency_abz_error_flag = false;
      this->icmu_period_consistency_error_flag = false;
      this->icmu_multiturn_consistency_error_flag = false;
      this->icmu_multiturn_communication_error_flag = false;
      this->icmu_eeprom_communication_error_flag = false;
      this->icmu_invalid_checksum_ram_flag = false;
      this->icpvl_startup_error_flag = false;
      this->icpvl_config_error_flag = false;
      this->icpvl_counter_error_flag = false;
      this->icpvl_position_error_flag = false;
      this->icpvl_battery_warning_flag = false;
      this->icpvl_power_down_reset_flag = false;
      this->icpvl_preset_detected_flag = false;
      this->icpvl_amplitude_error_flag = false;
      this->icpvl_mag_error_flag = false;
      this->icpvl_no_magnet_latched_flag = false;
      this->icpvl_poweron_state_flag = false;
      this->icpvl_active_state_flag = false;
      this->icpvl_no_magnet_state_flag = false;
      this->icpvl_sleep_state_flag = false;
      this->gate_driver_spi_communication_error_flag = false;
      this->gate_driver_vcp_vgls_undervoltage_flag = false;
      this->gate_driver_overtemperature_warning_flag = false;
      this->gate_driver_overtemperature_shutdown_flag = false;
      this->gate_driver_undervoltage_flag = false;
      this->gate_drive_fault_flag = false;
      this->gate_driver_vds_overcurrent_flag = false;
      this->gate_driver_enabled_flag = false;
      this->vds_overcurrent_lowside_c_flag = false;
      this->vds_overcurrent_highside_c_flag = false;
      this->vds_overcurrent_lowside_b_flag = false;
      this->vds_overcurrent_highside_b_flag = false;
      this->vds_overcurrent_lowside_a_flag = false;
      this->vds_overcurrent_highside_a_flag = false;
      this->vgs_gate_driver_fault_lowside_c_flag = false;
      this->vgs_gate_driver_fault_highside_c_flag = false;
      this->vgs_gate_driver_fault_lowside_b_flag = false;
      this->vgs_gate_driver_fault_highside_b_flag = false;
      this->vgs_gate_driver_fault_lowside_a_flag = false;
      this->vgs_gate_driver_fault_highside_a_flag = false;
    }
  }

  explicit ExtendedJointStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->icmu_master_track_poor_level_flag = false;
      this->icmu_master_track_clipping_error_flag = false;
      this->icmu_nonious_track_poor_level_flag = false;
      this->icmu_nonious_track_clipping_error_flag = false;
      this->icmu_startup_error_flag = false;
      this->icmu_command_in_progress_flag = false;
      this->icmu_frequency_conversion_flag = false;
      this->icmu_frequency_abz_error_flag = false;
      this->icmu_period_consistency_error_flag = false;
      this->icmu_multiturn_consistency_error_flag = false;
      this->icmu_multiturn_communication_error_flag = false;
      this->icmu_eeprom_communication_error_flag = false;
      this->icmu_invalid_checksum_ram_flag = false;
      this->icpvl_startup_error_flag = false;
      this->icpvl_config_error_flag = false;
      this->icpvl_counter_error_flag = false;
      this->icpvl_position_error_flag = false;
      this->icpvl_battery_warning_flag = false;
      this->icpvl_power_down_reset_flag = false;
      this->icpvl_preset_detected_flag = false;
      this->icpvl_amplitude_error_flag = false;
      this->icpvl_mag_error_flag = false;
      this->icpvl_no_magnet_latched_flag = false;
      this->icpvl_poweron_state_flag = false;
      this->icpvl_active_state_flag = false;
      this->icpvl_no_magnet_state_flag = false;
      this->icpvl_sleep_state_flag = false;
      this->gate_driver_spi_communication_error_flag = false;
      this->gate_driver_vcp_vgls_undervoltage_flag = false;
      this->gate_driver_overtemperature_warning_flag = false;
      this->gate_driver_overtemperature_shutdown_flag = false;
      this->gate_driver_undervoltage_flag = false;
      this->gate_drive_fault_flag = false;
      this->gate_driver_vds_overcurrent_flag = false;
      this->gate_driver_enabled_flag = false;
      this->vds_overcurrent_lowside_c_flag = false;
      this->vds_overcurrent_highside_c_flag = false;
      this->vds_overcurrent_lowside_b_flag = false;
      this->vds_overcurrent_highside_b_flag = false;
      this->vds_overcurrent_lowside_a_flag = false;
      this->vds_overcurrent_highside_a_flag = false;
      this->vgs_gate_driver_fault_lowside_c_flag = false;
      this->vgs_gate_driver_fault_highside_c_flag = false;
      this->vgs_gate_driver_fault_lowside_b_flag = false;
      this->vgs_gate_driver_fault_highside_b_flag = false;
      this->vgs_gate_driver_fault_lowside_a_flag = false;
      this->vgs_gate_driver_fault_highside_a_flag = false;
    }
  }

  // field types and members
  using _icmu_master_track_poor_level_flag_type =
    bool;
  _icmu_master_track_poor_level_flag_type icmu_master_track_poor_level_flag;
  using _icmu_master_track_clipping_error_flag_type =
    bool;
  _icmu_master_track_clipping_error_flag_type icmu_master_track_clipping_error_flag;
  using _icmu_nonious_track_poor_level_flag_type =
    bool;
  _icmu_nonious_track_poor_level_flag_type icmu_nonious_track_poor_level_flag;
  using _icmu_nonious_track_clipping_error_flag_type =
    bool;
  _icmu_nonious_track_clipping_error_flag_type icmu_nonious_track_clipping_error_flag;
  using _icmu_startup_error_flag_type =
    bool;
  _icmu_startup_error_flag_type icmu_startup_error_flag;
  using _icmu_command_in_progress_flag_type =
    bool;
  _icmu_command_in_progress_flag_type icmu_command_in_progress_flag;
  using _icmu_frequency_conversion_flag_type =
    bool;
  _icmu_frequency_conversion_flag_type icmu_frequency_conversion_flag;
  using _icmu_frequency_abz_error_flag_type =
    bool;
  _icmu_frequency_abz_error_flag_type icmu_frequency_abz_error_flag;
  using _icmu_period_consistency_error_flag_type =
    bool;
  _icmu_period_consistency_error_flag_type icmu_period_consistency_error_flag;
  using _icmu_multiturn_consistency_error_flag_type =
    bool;
  _icmu_multiturn_consistency_error_flag_type icmu_multiturn_consistency_error_flag;
  using _icmu_multiturn_communication_error_flag_type =
    bool;
  _icmu_multiturn_communication_error_flag_type icmu_multiturn_communication_error_flag;
  using _icmu_eeprom_communication_error_flag_type =
    bool;
  _icmu_eeprom_communication_error_flag_type icmu_eeprom_communication_error_flag;
  using _icmu_invalid_checksum_ram_flag_type =
    bool;
  _icmu_invalid_checksum_ram_flag_type icmu_invalid_checksum_ram_flag;
  using _icpvl_startup_error_flag_type =
    bool;
  _icpvl_startup_error_flag_type icpvl_startup_error_flag;
  using _icpvl_config_error_flag_type =
    bool;
  _icpvl_config_error_flag_type icpvl_config_error_flag;
  using _icpvl_counter_error_flag_type =
    bool;
  _icpvl_counter_error_flag_type icpvl_counter_error_flag;
  using _icpvl_position_error_flag_type =
    bool;
  _icpvl_position_error_flag_type icpvl_position_error_flag;
  using _icpvl_battery_warning_flag_type =
    bool;
  _icpvl_battery_warning_flag_type icpvl_battery_warning_flag;
  using _icpvl_power_down_reset_flag_type =
    bool;
  _icpvl_power_down_reset_flag_type icpvl_power_down_reset_flag;
  using _icpvl_preset_detected_flag_type =
    bool;
  _icpvl_preset_detected_flag_type icpvl_preset_detected_flag;
  using _icpvl_amplitude_error_flag_type =
    bool;
  _icpvl_amplitude_error_flag_type icpvl_amplitude_error_flag;
  using _icpvl_mag_error_flag_type =
    bool;
  _icpvl_mag_error_flag_type icpvl_mag_error_flag;
  using _icpvl_no_magnet_latched_flag_type =
    bool;
  _icpvl_no_magnet_latched_flag_type icpvl_no_magnet_latched_flag;
  using _icpvl_poweron_state_flag_type =
    bool;
  _icpvl_poweron_state_flag_type icpvl_poweron_state_flag;
  using _icpvl_active_state_flag_type =
    bool;
  _icpvl_active_state_flag_type icpvl_active_state_flag;
  using _icpvl_no_magnet_state_flag_type =
    bool;
  _icpvl_no_magnet_state_flag_type icpvl_no_magnet_state_flag;
  using _icpvl_sleep_state_flag_type =
    bool;
  _icpvl_sleep_state_flag_type icpvl_sleep_state_flag;
  using _gate_driver_spi_communication_error_flag_type =
    bool;
  _gate_driver_spi_communication_error_flag_type gate_driver_spi_communication_error_flag;
  using _gate_driver_vcp_vgls_undervoltage_flag_type =
    bool;
  _gate_driver_vcp_vgls_undervoltage_flag_type gate_driver_vcp_vgls_undervoltage_flag;
  using _gate_driver_overtemperature_warning_flag_type =
    bool;
  _gate_driver_overtemperature_warning_flag_type gate_driver_overtemperature_warning_flag;
  using _gate_driver_overtemperature_shutdown_flag_type =
    bool;
  _gate_driver_overtemperature_shutdown_flag_type gate_driver_overtemperature_shutdown_flag;
  using _gate_driver_undervoltage_flag_type =
    bool;
  _gate_driver_undervoltage_flag_type gate_driver_undervoltage_flag;
  using _gate_drive_fault_flag_type =
    bool;
  _gate_drive_fault_flag_type gate_drive_fault_flag;
  using _gate_driver_vds_overcurrent_flag_type =
    bool;
  _gate_driver_vds_overcurrent_flag_type gate_driver_vds_overcurrent_flag;
  using _gate_driver_enabled_flag_type =
    bool;
  _gate_driver_enabled_flag_type gate_driver_enabled_flag;
  using _vds_overcurrent_lowside_c_flag_type =
    bool;
  _vds_overcurrent_lowside_c_flag_type vds_overcurrent_lowside_c_flag;
  using _vds_overcurrent_highside_c_flag_type =
    bool;
  _vds_overcurrent_highside_c_flag_type vds_overcurrent_highside_c_flag;
  using _vds_overcurrent_lowside_b_flag_type =
    bool;
  _vds_overcurrent_lowside_b_flag_type vds_overcurrent_lowside_b_flag;
  using _vds_overcurrent_highside_b_flag_type =
    bool;
  _vds_overcurrent_highside_b_flag_type vds_overcurrent_highside_b_flag;
  using _vds_overcurrent_lowside_a_flag_type =
    bool;
  _vds_overcurrent_lowside_a_flag_type vds_overcurrent_lowside_a_flag;
  using _vds_overcurrent_highside_a_flag_type =
    bool;
  _vds_overcurrent_highside_a_flag_type vds_overcurrent_highside_a_flag;
  using _vgs_gate_driver_fault_lowside_c_flag_type =
    bool;
  _vgs_gate_driver_fault_lowside_c_flag_type vgs_gate_driver_fault_lowside_c_flag;
  using _vgs_gate_driver_fault_highside_c_flag_type =
    bool;
  _vgs_gate_driver_fault_highside_c_flag_type vgs_gate_driver_fault_highside_c_flag;
  using _vgs_gate_driver_fault_lowside_b_flag_type =
    bool;
  _vgs_gate_driver_fault_lowside_b_flag_type vgs_gate_driver_fault_lowside_b_flag;
  using _vgs_gate_driver_fault_highside_b_flag_type =
    bool;
  _vgs_gate_driver_fault_highside_b_flag_type vgs_gate_driver_fault_highside_b_flag;
  using _vgs_gate_driver_fault_lowside_a_flag_type =
    bool;
  _vgs_gate_driver_fault_lowside_a_flag_type vgs_gate_driver_fault_lowside_a_flag;
  using _vgs_gate_driver_fault_highside_a_flag_type =
    bool;
  _vgs_gate_driver_fault_highside_a_flag_type vgs_gate_driver_fault_highside_a_flag;

  // setters for named parameter idiom
  Type & set__icmu_master_track_poor_level_flag(
    const bool & _arg)
  {
    this->icmu_master_track_poor_level_flag = _arg;
    return *this;
  }
  Type & set__icmu_master_track_clipping_error_flag(
    const bool & _arg)
  {
    this->icmu_master_track_clipping_error_flag = _arg;
    return *this;
  }
  Type & set__icmu_nonious_track_poor_level_flag(
    const bool & _arg)
  {
    this->icmu_nonious_track_poor_level_flag = _arg;
    return *this;
  }
  Type & set__icmu_nonious_track_clipping_error_flag(
    const bool & _arg)
  {
    this->icmu_nonious_track_clipping_error_flag = _arg;
    return *this;
  }
  Type & set__icmu_startup_error_flag(
    const bool & _arg)
  {
    this->icmu_startup_error_flag = _arg;
    return *this;
  }
  Type & set__icmu_command_in_progress_flag(
    const bool & _arg)
  {
    this->icmu_command_in_progress_flag = _arg;
    return *this;
  }
  Type & set__icmu_frequency_conversion_flag(
    const bool & _arg)
  {
    this->icmu_frequency_conversion_flag = _arg;
    return *this;
  }
  Type & set__icmu_frequency_abz_error_flag(
    const bool & _arg)
  {
    this->icmu_frequency_abz_error_flag = _arg;
    return *this;
  }
  Type & set__icmu_period_consistency_error_flag(
    const bool & _arg)
  {
    this->icmu_period_consistency_error_flag = _arg;
    return *this;
  }
  Type & set__icmu_multiturn_consistency_error_flag(
    const bool & _arg)
  {
    this->icmu_multiturn_consistency_error_flag = _arg;
    return *this;
  }
  Type & set__icmu_multiturn_communication_error_flag(
    const bool & _arg)
  {
    this->icmu_multiturn_communication_error_flag = _arg;
    return *this;
  }
  Type & set__icmu_eeprom_communication_error_flag(
    const bool & _arg)
  {
    this->icmu_eeprom_communication_error_flag = _arg;
    return *this;
  }
  Type & set__icmu_invalid_checksum_ram_flag(
    const bool & _arg)
  {
    this->icmu_invalid_checksum_ram_flag = _arg;
    return *this;
  }
  Type & set__icpvl_startup_error_flag(
    const bool & _arg)
  {
    this->icpvl_startup_error_flag = _arg;
    return *this;
  }
  Type & set__icpvl_config_error_flag(
    const bool & _arg)
  {
    this->icpvl_config_error_flag = _arg;
    return *this;
  }
  Type & set__icpvl_counter_error_flag(
    const bool & _arg)
  {
    this->icpvl_counter_error_flag = _arg;
    return *this;
  }
  Type & set__icpvl_position_error_flag(
    const bool & _arg)
  {
    this->icpvl_position_error_flag = _arg;
    return *this;
  }
  Type & set__icpvl_battery_warning_flag(
    const bool & _arg)
  {
    this->icpvl_battery_warning_flag = _arg;
    return *this;
  }
  Type & set__icpvl_power_down_reset_flag(
    const bool & _arg)
  {
    this->icpvl_power_down_reset_flag = _arg;
    return *this;
  }
  Type & set__icpvl_preset_detected_flag(
    const bool & _arg)
  {
    this->icpvl_preset_detected_flag = _arg;
    return *this;
  }
  Type & set__icpvl_amplitude_error_flag(
    const bool & _arg)
  {
    this->icpvl_amplitude_error_flag = _arg;
    return *this;
  }
  Type & set__icpvl_mag_error_flag(
    const bool & _arg)
  {
    this->icpvl_mag_error_flag = _arg;
    return *this;
  }
  Type & set__icpvl_no_magnet_latched_flag(
    const bool & _arg)
  {
    this->icpvl_no_magnet_latched_flag = _arg;
    return *this;
  }
  Type & set__icpvl_poweron_state_flag(
    const bool & _arg)
  {
    this->icpvl_poweron_state_flag = _arg;
    return *this;
  }
  Type & set__icpvl_active_state_flag(
    const bool & _arg)
  {
    this->icpvl_active_state_flag = _arg;
    return *this;
  }
  Type & set__icpvl_no_magnet_state_flag(
    const bool & _arg)
  {
    this->icpvl_no_magnet_state_flag = _arg;
    return *this;
  }
  Type & set__icpvl_sleep_state_flag(
    const bool & _arg)
  {
    this->icpvl_sleep_state_flag = _arg;
    return *this;
  }
  Type & set__gate_driver_spi_communication_error_flag(
    const bool & _arg)
  {
    this->gate_driver_spi_communication_error_flag = _arg;
    return *this;
  }
  Type & set__gate_driver_vcp_vgls_undervoltage_flag(
    const bool & _arg)
  {
    this->gate_driver_vcp_vgls_undervoltage_flag = _arg;
    return *this;
  }
  Type & set__gate_driver_overtemperature_warning_flag(
    const bool & _arg)
  {
    this->gate_driver_overtemperature_warning_flag = _arg;
    return *this;
  }
  Type & set__gate_driver_overtemperature_shutdown_flag(
    const bool & _arg)
  {
    this->gate_driver_overtemperature_shutdown_flag = _arg;
    return *this;
  }
  Type & set__gate_driver_undervoltage_flag(
    const bool & _arg)
  {
    this->gate_driver_undervoltage_flag = _arg;
    return *this;
  }
  Type & set__gate_drive_fault_flag(
    const bool & _arg)
  {
    this->gate_drive_fault_flag = _arg;
    return *this;
  }
  Type & set__gate_driver_vds_overcurrent_flag(
    const bool & _arg)
  {
    this->gate_driver_vds_overcurrent_flag = _arg;
    return *this;
  }
  Type & set__gate_driver_enabled_flag(
    const bool & _arg)
  {
    this->gate_driver_enabled_flag = _arg;
    return *this;
  }
  Type & set__vds_overcurrent_lowside_c_flag(
    const bool & _arg)
  {
    this->vds_overcurrent_lowside_c_flag = _arg;
    return *this;
  }
  Type & set__vds_overcurrent_highside_c_flag(
    const bool & _arg)
  {
    this->vds_overcurrent_highside_c_flag = _arg;
    return *this;
  }
  Type & set__vds_overcurrent_lowside_b_flag(
    const bool & _arg)
  {
    this->vds_overcurrent_lowside_b_flag = _arg;
    return *this;
  }
  Type & set__vds_overcurrent_highside_b_flag(
    const bool & _arg)
  {
    this->vds_overcurrent_highside_b_flag = _arg;
    return *this;
  }
  Type & set__vds_overcurrent_lowside_a_flag(
    const bool & _arg)
  {
    this->vds_overcurrent_lowside_a_flag = _arg;
    return *this;
  }
  Type & set__vds_overcurrent_highside_a_flag(
    const bool & _arg)
  {
    this->vds_overcurrent_highside_a_flag = _arg;
    return *this;
  }
  Type & set__vgs_gate_driver_fault_lowside_c_flag(
    const bool & _arg)
  {
    this->vgs_gate_driver_fault_lowside_c_flag = _arg;
    return *this;
  }
  Type & set__vgs_gate_driver_fault_highside_c_flag(
    const bool & _arg)
  {
    this->vgs_gate_driver_fault_highside_c_flag = _arg;
    return *this;
  }
  Type & set__vgs_gate_driver_fault_lowside_b_flag(
    const bool & _arg)
  {
    this->vgs_gate_driver_fault_lowside_b_flag = _arg;
    return *this;
  }
  Type & set__vgs_gate_driver_fault_highside_b_flag(
    const bool & _arg)
  {
    this->vgs_gate_driver_fault_highside_b_flag = _arg;
    return *this;
  }
  Type & set__vgs_gate_driver_fault_lowside_a_flag(
    const bool & _arg)
  {
    this->vgs_gate_driver_fault_lowside_a_flag = _arg;
    return *this;
  }
  Type & set__vgs_gate_driver_fault_highside_a_flag(
    const bool & _arg)
  {
    this->vgs_gate_driver_fault_highside_a_flag = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__ExtendedJointStatus
    std::shared_ptr<asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__ExtendedJointStatus
    std::shared_ptr<asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExtendedJointStatus_ & other) const
  {
    if (this->icmu_master_track_poor_level_flag != other.icmu_master_track_poor_level_flag) {
      return false;
    }
    if (this->icmu_master_track_clipping_error_flag != other.icmu_master_track_clipping_error_flag) {
      return false;
    }
    if (this->icmu_nonious_track_poor_level_flag != other.icmu_nonious_track_poor_level_flag) {
      return false;
    }
    if (this->icmu_nonious_track_clipping_error_flag != other.icmu_nonious_track_clipping_error_flag) {
      return false;
    }
    if (this->icmu_startup_error_flag != other.icmu_startup_error_flag) {
      return false;
    }
    if (this->icmu_command_in_progress_flag != other.icmu_command_in_progress_flag) {
      return false;
    }
    if (this->icmu_frequency_conversion_flag != other.icmu_frequency_conversion_flag) {
      return false;
    }
    if (this->icmu_frequency_abz_error_flag != other.icmu_frequency_abz_error_flag) {
      return false;
    }
    if (this->icmu_period_consistency_error_flag != other.icmu_period_consistency_error_flag) {
      return false;
    }
    if (this->icmu_multiturn_consistency_error_flag != other.icmu_multiturn_consistency_error_flag) {
      return false;
    }
    if (this->icmu_multiturn_communication_error_flag != other.icmu_multiturn_communication_error_flag) {
      return false;
    }
    if (this->icmu_eeprom_communication_error_flag != other.icmu_eeprom_communication_error_flag) {
      return false;
    }
    if (this->icmu_invalid_checksum_ram_flag != other.icmu_invalid_checksum_ram_flag) {
      return false;
    }
    if (this->icpvl_startup_error_flag != other.icpvl_startup_error_flag) {
      return false;
    }
    if (this->icpvl_config_error_flag != other.icpvl_config_error_flag) {
      return false;
    }
    if (this->icpvl_counter_error_flag != other.icpvl_counter_error_flag) {
      return false;
    }
    if (this->icpvl_position_error_flag != other.icpvl_position_error_flag) {
      return false;
    }
    if (this->icpvl_battery_warning_flag != other.icpvl_battery_warning_flag) {
      return false;
    }
    if (this->icpvl_power_down_reset_flag != other.icpvl_power_down_reset_flag) {
      return false;
    }
    if (this->icpvl_preset_detected_flag != other.icpvl_preset_detected_flag) {
      return false;
    }
    if (this->icpvl_amplitude_error_flag != other.icpvl_amplitude_error_flag) {
      return false;
    }
    if (this->icpvl_mag_error_flag != other.icpvl_mag_error_flag) {
      return false;
    }
    if (this->icpvl_no_magnet_latched_flag != other.icpvl_no_magnet_latched_flag) {
      return false;
    }
    if (this->icpvl_poweron_state_flag != other.icpvl_poweron_state_flag) {
      return false;
    }
    if (this->icpvl_active_state_flag != other.icpvl_active_state_flag) {
      return false;
    }
    if (this->icpvl_no_magnet_state_flag != other.icpvl_no_magnet_state_flag) {
      return false;
    }
    if (this->icpvl_sleep_state_flag != other.icpvl_sleep_state_flag) {
      return false;
    }
    if (this->gate_driver_spi_communication_error_flag != other.gate_driver_spi_communication_error_flag) {
      return false;
    }
    if (this->gate_driver_vcp_vgls_undervoltage_flag != other.gate_driver_vcp_vgls_undervoltage_flag) {
      return false;
    }
    if (this->gate_driver_overtemperature_warning_flag != other.gate_driver_overtemperature_warning_flag) {
      return false;
    }
    if (this->gate_driver_overtemperature_shutdown_flag != other.gate_driver_overtemperature_shutdown_flag) {
      return false;
    }
    if (this->gate_driver_undervoltage_flag != other.gate_driver_undervoltage_flag) {
      return false;
    }
    if (this->gate_drive_fault_flag != other.gate_drive_fault_flag) {
      return false;
    }
    if (this->gate_driver_vds_overcurrent_flag != other.gate_driver_vds_overcurrent_flag) {
      return false;
    }
    if (this->gate_driver_enabled_flag != other.gate_driver_enabled_flag) {
      return false;
    }
    if (this->vds_overcurrent_lowside_c_flag != other.vds_overcurrent_lowside_c_flag) {
      return false;
    }
    if (this->vds_overcurrent_highside_c_flag != other.vds_overcurrent_highside_c_flag) {
      return false;
    }
    if (this->vds_overcurrent_lowside_b_flag != other.vds_overcurrent_lowside_b_flag) {
      return false;
    }
    if (this->vds_overcurrent_highside_b_flag != other.vds_overcurrent_highside_b_flag) {
      return false;
    }
    if (this->vds_overcurrent_lowside_a_flag != other.vds_overcurrent_lowside_a_flag) {
      return false;
    }
    if (this->vds_overcurrent_highside_a_flag != other.vds_overcurrent_highside_a_flag) {
      return false;
    }
    if (this->vgs_gate_driver_fault_lowside_c_flag != other.vgs_gate_driver_fault_lowside_c_flag) {
      return false;
    }
    if (this->vgs_gate_driver_fault_highside_c_flag != other.vgs_gate_driver_fault_highside_c_flag) {
      return false;
    }
    if (this->vgs_gate_driver_fault_lowside_b_flag != other.vgs_gate_driver_fault_lowside_b_flag) {
      return false;
    }
    if (this->vgs_gate_driver_fault_highside_b_flag != other.vgs_gate_driver_fault_highside_b_flag) {
      return false;
    }
    if (this->vgs_gate_driver_fault_lowside_a_flag != other.vgs_gate_driver_fault_lowside_a_flag) {
      return false;
    }
    if (this->vgs_gate_driver_fault_highside_a_flag != other.vgs_gate_driver_fault_highside_a_flag) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExtendedJointStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExtendedJointStatus_

// alias to use template instance with default allocator
using ExtendedJointStatus =
  asystr2_interface::msg::ExtendedJointStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__STRUCT_HPP_
