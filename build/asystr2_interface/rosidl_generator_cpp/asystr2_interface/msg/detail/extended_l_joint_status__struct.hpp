// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/ExtendedLJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__ExtendedLJointStatus __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__ExtendedLJointStatus __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ExtendedLJointStatus_
{
  using Type = ExtendedLJointStatus_<ContainerAllocator>;

  explicit ExtendedLJointStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->hardfault_forced_hard_fault_flag = false;
      this->hardfault_bus_fault_vec_table_flag = false;
      this->usagefault_div_by_zero_flag = false;
      this->usagefault_unaligned_access_flag = false;
      this->usagefault_no_coprocessor_flag = false;
      this->usagefault_invalid_pc_load_flag = false;
      this->usagefault_invalid_state_flag = false;
      this->usagefault_undefined_instruction_flag = false;
      this->busfault_valid_fault_address_flag = false;
      this->busfault_floating_point_lazy_state_flag = false;
      this->busfault_exception_entry_stack_flag = false;
      this->busfault_exception_return_unstack_flag = false;
      this->busfault_imprecise_data_bus_error_flag = false;
      this->busfault_precise_data_bus_error_flag = false;
      this->busfault_instruction_bus_error_flag = false;
      this->memfault_instruction_access_violation_flag = false;
      this->memfault_data_access_violation_flag = false;
      this->memfault_exception_return_unstack_flag = false;
      this->memfault_exception_entry_stack_flag = false;
      this->memfault_floating_point_lazy_state_flag = false;
      this->memfault_valid_fault_address_flag = false;
      this->motor_bus_voltage = 0.0f;
    }
  }

  explicit ExtendedLJointStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->hardfault_forced_hard_fault_flag = false;
      this->hardfault_bus_fault_vec_table_flag = false;
      this->usagefault_div_by_zero_flag = false;
      this->usagefault_unaligned_access_flag = false;
      this->usagefault_no_coprocessor_flag = false;
      this->usagefault_invalid_pc_load_flag = false;
      this->usagefault_invalid_state_flag = false;
      this->usagefault_undefined_instruction_flag = false;
      this->busfault_valid_fault_address_flag = false;
      this->busfault_floating_point_lazy_state_flag = false;
      this->busfault_exception_entry_stack_flag = false;
      this->busfault_exception_return_unstack_flag = false;
      this->busfault_imprecise_data_bus_error_flag = false;
      this->busfault_precise_data_bus_error_flag = false;
      this->busfault_instruction_bus_error_flag = false;
      this->memfault_instruction_access_violation_flag = false;
      this->memfault_data_access_violation_flag = false;
      this->memfault_exception_return_unstack_flag = false;
      this->memfault_exception_entry_stack_flag = false;
      this->memfault_floating_point_lazy_state_flag = false;
      this->memfault_valid_fault_address_flag = false;
      this->motor_bus_voltage = 0.0f;
    }
  }

  // field types and members
  using _hardfault_forced_hard_fault_flag_type =
    bool;
  _hardfault_forced_hard_fault_flag_type hardfault_forced_hard_fault_flag;
  using _hardfault_bus_fault_vec_table_flag_type =
    bool;
  _hardfault_bus_fault_vec_table_flag_type hardfault_bus_fault_vec_table_flag;
  using _usagefault_div_by_zero_flag_type =
    bool;
  _usagefault_div_by_zero_flag_type usagefault_div_by_zero_flag;
  using _usagefault_unaligned_access_flag_type =
    bool;
  _usagefault_unaligned_access_flag_type usagefault_unaligned_access_flag;
  using _usagefault_no_coprocessor_flag_type =
    bool;
  _usagefault_no_coprocessor_flag_type usagefault_no_coprocessor_flag;
  using _usagefault_invalid_pc_load_flag_type =
    bool;
  _usagefault_invalid_pc_load_flag_type usagefault_invalid_pc_load_flag;
  using _usagefault_invalid_state_flag_type =
    bool;
  _usagefault_invalid_state_flag_type usagefault_invalid_state_flag;
  using _usagefault_undefined_instruction_flag_type =
    bool;
  _usagefault_undefined_instruction_flag_type usagefault_undefined_instruction_flag;
  using _busfault_valid_fault_address_flag_type =
    bool;
  _busfault_valid_fault_address_flag_type busfault_valid_fault_address_flag;
  using _busfault_floating_point_lazy_state_flag_type =
    bool;
  _busfault_floating_point_lazy_state_flag_type busfault_floating_point_lazy_state_flag;
  using _busfault_exception_entry_stack_flag_type =
    bool;
  _busfault_exception_entry_stack_flag_type busfault_exception_entry_stack_flag;
  using _busfault_exception_return_unstack_flag_type =
    bool;
  _busfault_exception_return_unstack_flag_type busfault_exception_return_unstack_flag;
  using _busfault_imprecise_data_bus_error_flag_type =
    bool;
  _busfault_imprecise_data_bus_error_flag_type busfault_imprecise_data_bus_error_flag;
  using _busfault_precise_data_bus_error_flag_type =
    bool;
  _busfault_precise_data_bus_error_flag_type busfault_precise_data_bus_error_flag;
  using _busfault_instruction_bus_error_flag_type =
    bool;
  _busfault_instruction_bus_error_flag_type busfault_instruction_bus_error_flag;
  using _memfault_instruction_access_violation_flag_type =
    bool;
  _memfault_instruction_access_violation_flag_type memfault_instruction_access_violation_flag;
  using _memfault_data_access_violation_flag_type =
    bool;
  _memfault_data_access_violation_flag_type memfault_data_access_violation_flag;
  using _memfault_exception_return_unstack_flag_type =
    bool;
  _memfault_exception_return_unstack_flag_type memfault_exception_return_unstack_flag;
  using _memfault_exception_entry_stack_flag_type =
    bool;
  _memfault_exception_entry_stack_flag_type memfault_exception_entry_stack_flag;
  using _memfault_floating_point_lazy_state_flag_type =
    bool;
  _memfault_floating_point_lazy_state_flag_type memfault_floating_point_lazy_state_flag;
  using _memfault_valid_fault_address_flag_type =
    bool;
  _memfault_valid_fault_address_flag_type memfault_valid_fault_address_flag;
  using _motor_bus_voltage_type =
    float;
  _motor_bus_voltage_type motor_bus_voltage;

  // setters for named parameter idiom
  Type & set__hardfault_forced_hard_fault_flag(
    const bool & _arg)
  {
    this->hardfault_forced_hard_fault_flag = _arg;
    return *this;
  }
  Type & set__hardfault_bus_fault_vec_table_flag(
    const bool & _arg)
  {
    this->hardfault_bus_fault_vec_table_flag = _arg;
    return *this;
  }
  Type & set__usagefault_div_by_zero_flag(
    const bool & _arg)
  {
    this->usagefault_div_by_zero_flag = _arg;
    return *this;
  }
  Type & set__usagefault_unaligned_access_flag(
    const bool & _arg)
  {
    this->usagefault_unaligned_access_flag = _arg;
    return *this;
  }
  Type & set__usagefault_no_coprocessor_flag(
    const bool & _arg)
  {
    this->usagefault_no_coprocessor_flag = _arg;
    return *this;
  }
  Type & set__usagefault_invalid_pc_load_flag(
    const bool & _arg)
  {
    this->usagefault_invalid_pc_load_flag = _arg;
    return *this;
  }
  Type & set__usagefault_invalid_state_flag(
    const bool & _arg)
  {
    this->usagefault_invalid_state_flag = _arg;
    return *this;
  }
  Type & set__usagefault_undefined_instruction_flag(
    const bool & _arg)
  {
    this->usagefault_undefined_instruction_flag = _arg;
    return *this;
  }
  Type & set__busfault_valid_fault_address_flag(
    const bool & _arg)
  {
    this->busfault_valid_fault_address_flag = _arg;
    return *this;
  }
  Type & set__busfault_floating_point_lazy_state_flag(
    const bool & _arg)
  {
    this->busfault_floating_point_lazy_state_flag = _arg;
    return *this;
  }
  Type & set__busfault_exception_entry_stack_flag(
    const bool & _arg)
  {
    this->busfault_exception_entry_stack_flag = _arg;
    return *this;
  }
  Type & set__busfault_exception_return_unstack_flag(
    const bool & _arg)
  {
    this->busfault_exception_return_unstack_flag = _arg;
    return *this;
  }
  Type & set__busfault_imprecise_data_bus_error_flag(
    const bool & _arg)
  {
    this->busfault_imprecise_data_bus_error_flag = _arg;
    return *this;
  }
  Type & set__busfault_precise_data_bus_error_flag(
    const bool & _arg)
  {
    this->busfault_precise_data_bus_error_flag = _arg;
    return *this;
  }
  Type & set__busfault_instruction_bus_error_flag(
    const bool & _arg)
  {
    this->busfault_instruction_bus_error_flag = _arg;
    return *this;
  }
  Type & set__memfault_instruction_access_violation_flag(
    const bool & _arg)
  {
    this->memfault_instruction_access_violation_flag = _arg;
    return *this;
  }
  Type & set__memfault_data_access_violation_flag(
    const bool & _arg)
  {
    this->memfault_data_access_violation_flag = _arg;
    return *this;
  }
  Type & set__memfault_exception_return_unstack_flag(
    const bool & _arg)
  {
    this->memfault_exception_return_unstack_flag = _arg;
    return *this;
  }
  Type & set__memfault_exception_entry_stack_flag(
    const bool & _arg)
  {
    this->memfault_exception_entry_stack_flag = _arg;
    return *this;
  }
  Type & set__memfault_floating_point_lazy_state_flag(
    const bool & _arg)
  {
    this->memfault_floating_point_lazy_state_flag = _arg;
    return *this;
  }
  Type & set__memfault_valid_fault_address_flag(
    const bool & _arg)
  {
    this->memfault_valid_fault_address_flag = _arg;
    return *this;
  }
  Type & set__motor_bus_voltage(
    const float & _arg)
  {
    this->motor_bus_voltage = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__ExtendedLJointStatus
    std::shared_ptr<asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__ExtendedLJointStatus
    std::shared_ptr<asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ExtendedLJointStatus_ & other) const
  {
    if (this->hardfault_forced_hard_fault_flag != other.hardfault_forced_hard_fault_flag) {
      return false;
    }
    if (this->hardfault_bus_fault_vec_table_flag != other.hardfault_bus_fault_vec_table_flag) {
      return false;
    }
    if (this->usagefault_div_by_zero_flag != other.usagefault_div_by_zero_flag) {
      return false;
    }
    if (this->usagefault_unaligned_access_flag != other.usagefault_unaligned_access_flag) {
      return false;
    }
    if (this->usagefault_no_coprocessor_flag != other.usagefault_no_coprocessor_flag) {
      return false;
    }
    if (this->usagefault_invalid_pc_load_flag != other.usagefault_invalid_pc_load_flag) {
      return false;
    }
    if (this->usagefault_invalid_state_flag != other.usagefault_invalid_state_flag) {
      return false;
    }
    if (this->usagefault_undefined_instruction_flag != other.usagefault_undefined_instruction_flag) {
      return false;
    }
    if (this->busfault_valid_fault_address_flag != other.busfault_valid_fault_address_flag) {
      return false;
    }
    if (this->busfault_floating_point_lazy_state_flag != other.busfault_floating_point_lazy_state_flag) {
      return false;
    }
    if (this->busfault_exception_entry_stack_flag != other.busfault_exception_entry_stack_flag) {
      return false;
    }
    if (this->busfault_exception_return_unstack_flag != other.busfault_exception_return_unstack_flag) {
      return false;
    }
    if (this->busfault_imprecise_data_bus_error_flag != other.busfault_imprecise_data_bus_error_flag) {
      return false;
    }
    if (this->busfault_precise_data_bus_error_flag != other.busfault_precise_data_bus_error_flag) {
      return false;
    }
    if (this->busfault_instruction_bus_error_flag != other.busfault_instruction_bus_error_flag) {
      return false;
    }
    if (this->memfault_instruction_access_violation_flag != other.memfault_instruction_access_violation_flag) {
      return false;
    }
    if (this->memfault_data_access_violation_flag != other.memfault_data_access_violation_flag) {
      return false;
    }
    if (this->memfault_exception_return_unstack_flag != other.memfault_exception_return_unstack_flag) {
      return false;
    }
    if (this->memfault_exception_entry_stack_flag != other.memfault_exception_entry_stack_flag) {
      return false;
    }
    if (this->memfault_floating_point_lazy_state_flag != other.memfault_floating_point_lazy_state_flag) {
      return false;
    }
    if (this->memfault_valid_fault_address_flag != other.memfault_valid_fault_address_flag) {
      return false;
    }
    if (this->motor_bus_voltage != other.motor_bus_voltage) {
      return false;
    }
    return true;
  }
  bool operator!=(const ExtendedLJointStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ExtendedLJointStatus_

// alias to use template instance with default allocator
using ExtendedLJointStatus =
  asystr2_interface::msg::ExtendedLJointStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_L_JOINT_STATUS__STRUCT_HPP_
