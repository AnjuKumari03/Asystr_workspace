// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/LJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__LJointStatus __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__LJointStatus __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct LJointStatus_
{
  using Type = LJointStatus_<ContainerAllocator>;

  explicit LJointStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->hard_fault_flag = false;
      this->usage_fault_flag = false;
      this->bus_fault = false;
      this->memory_management_fault = false;
      this->overvoltage_fault = false;
      this->undervoltage_fault = false;
      this->servo_can_communication_error_flag = false;
      this->data_can_communication_error_flag = false;
    }
  }

  explicit LJointStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->hard_fault_flag = false;
      this->usage_fault_flag = false;
      this->bus_fault = false;
      this->memory_management_fault = false;
      this->overvoltage_fault = false;
      this->undervoltage_fault = false;
      this->servo_can_communication_error_flag = false;
      this->data_can_communication_error_flag = false;
    }
  }

  // field types and members
  using _hard_fault_flag_type =
    bool;
  _hard_fault_flag_type hard_fault_flag;
  using _usage_fault_flag_type =
    bool;
  _usage_fault_flag_type usage_fault_flag;
  using _bus_fault_type =
    bool;
  _bus_fault_type bus_fault;
  using _memory_management_fault_type =
    bool;
  _memory_management_fault_type memory_management_fault;
  using _overvoltage_fault_type =
    bool;
  _overvoltage_fault_type overvoltage_fault;
  using _undervoltage_fault_type =
    bool;
  _undervoltage_fault_type undervoltage_fault;
  using _servo_can_communication_error_flag_type =
    bool;
  _servo_can_communication_error_flag_type servo_can_communication_error_flag;
  using _data_can_communication_error_flag_type =
    bool;
  _data_can_communication_error_flag_type data_can_communication_error_flag;

  // setters for named parameter idiom
  Type & set__hard_fault_flag(
    const bool & _arg)
  {
    this->hard_fault_flag = _arg;
    return *this;
  }
  Type & set__usage_fault_flag(
    const bool & _arg)
  {
    this->usage_fault_flag = _arg;
    return *this;
  }
  Type & set__bus_fault(
    const bool & _arg)
  {
    this->bus_fault = _arg;
    return *this;
  }
  Type & set__memory_management_fault(
    const bool & _arg)
  {
    this->memory_management_fault = _arg;
    return *this;
  }
  Type & set__overvoltage_fault(
    const bool & _arg)
  {
    this->overvoltage_fault = _arg;
    return *this;
  }
  Type & set__undervoltage_fault(
    const bool & _arg)
  {
    this->undervoltage_fault = _arg;
    return *this;
  }
  Type & set__servo_can_communication_error_flag(
    const bool & _arg)
  {
    this->servo_can_communication_error_flag = _arg;
    return *this;
  }
  Type & set__data_can_communication_error_flag(
    const bool & _arg)
  {
    this->data_can_communication_error_flag = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::LJointStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::LJointStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::LJointStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::LJointStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::LJointStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::LJointStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::LJointStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::LJointStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::LJointStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::LJointStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__LJointStatus
    std::shared_ptr<asystr2_interface::msg::LJointStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__LJointStatus
    std::shared_ptr<asystr2_interface::msg::LJointStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const LJointStatus_ & other) const
  {
    if (this->hard_fault_flag != other.hard_fault_flag) {
      return false;
    }
    if (this->usage_fault_flag != other.usage_fault_flag) {
      return false;
    }
    if (this->bus_fault != other.bus_fault) {
      return false;
    }
    if (this->memory_management_fault != other.memory_management_fault) {
      return false;
    }
    if (this->overvoltage_fault != other.overvoltage_fault) {
      return false;
    }
    if (this->undervoltage_fault != other.undervoltage_fault) {
      return false;
    }
    if (this->servo_can_communication_error_flag != other.servo_can_communication_error_flag) {
      return false;
    }
    if (this->data_can_communication_error_flag != other.data_can_communication_error_flag) {
      return false;
    }
    return true;
  }
  bool operator!=(const LJointStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct LJointStatus_

// alias to use template instance with default allocator
using LJointStatus =
  asystr2_interface::msg::LJointStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__L_JOINT_STATUS__STRUCT_HPP_
