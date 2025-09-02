// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/JointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__JointStatus __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__JointStatus __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JointStatus_
{
  using Type = JointStatus_<ContainerAllocator>;

  explicit JointStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->critical_joint_angle_flag = false;
      this->over_current_flag = false;
      this->gate_driver_fault_flag = false;
      this->tracking_error_flag = false;
      this->steady_state_error_flag = false;
      this->over_temperature_flag = false;
      this->encoder_communication_error_flag = false;
      this->warning_joint_angle_flag = false;
      this->tracking_collision_error_flag = false;
      this->reference_angle_timeout_flag = false;
    }
  }

  explicit JointStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->critical_joint_angle_flag = false;
      this->over_current_flag = false;
      this->gate_driver_fault_flag = false;
      this->tracking_error_flag = false;
      this->steady_state_error_flag = false;
      this->over_temperature_flag = false;
      this->encoder_communication_error_flag = false;
      this->warning_joint_angle_flag = false;
      this->tracking_collision_error_flag = false;
      this->reference_angle_timeout_flag = false;
    }
  }

  // field types and members
  using _critical_joint_angle_flag_type =
    bool;
  _critical_joint_angle_flag_type critical_joint_angle_flag;
  using _over_current_flag_type =
    bool;
  _over_current_flag_type over_current_flag;
  using _gate_driver_fault_flag_type =
    bool;
  _gate_driver_fault_flag_type gate_driver_fault_flag;
  using _tracking_error_flag_type =
    bool;
  _tracking_error_flag_type tracking_error_flag;
  using _steady_state_error_flag_type =
    bool;
  _steady_state_error_flag_type steady_state_error_flag;
  using _over_temperature_flag_type =
    bool;
  _over_temperature_flag_type over_temperature_flag;
  using _encoder_communication_error_flag_type =
    bool;
  _encoder_communication_error_flag_type encoder_communication_error_flag;
  using _warning_joint_angle_flag_type =
    bool;
  _warning_joint_angle_flag_type warning_joint_angle_flag;
  using _tracking_collision_error_flag_type =
    bool;
  _tracking_collision_error_flag_type tracking_collision_error_flag;
  using _reference_angle_timeout_flag_type =
    bool;
  _reference_angle_timeout_flag_type reference_angle_timeout_flag;

  // setters for named parameter idiom
  Type & set__critical_joint_angle_flag(
    const bool & _arg)
  {
    this->critical_joint_angle_flag = _arg;
    return *this;
  }
  Type & set__over_current_flag(
    const bool & _arg)
  {
    this->over_current_flag = _arg;
    return *this;
  }
  Type & set__gate_driver_fault_flag(
    const bool & _arg)
  {
    this->gate_driver_fault_flag = _arg;
    return *this;
  }
  Type & set__tracking_error_flag(
    const bool & _arg)
  {
    this->tracking_error_flag = _arg;
    return *this;
  }
  Type & set__steady_state_error_flag(
    const bool & _arg)
  {
    this->steady_state_error_flag = _arg;
    return *this;
  }
  Type & set__over_temperature_flag(
    const bool & _arg)
  {
    this->over_temperature_flag = _arg;
    return *this;
  }
  Type & set__encoder_communication_error_flag(
    const bool & _arg)
  {
    this->encoder_communication_error_flag = _arg;
    return *this;
  }
  Type & set__warning_joint_angle_flag(
    const bool & _arg)
  {
    this->warning_joint_angle_flag = _arg;
    return *this;
  }
  Type & set__tracking_collision_error_flag(
    const bool & _arg)
  {
    this->tracking_collision_error_flag = _arg;
    return *this;
  }
  Type & set__reference_angle_timeout_flag(
    const bool & _arg)
  {
    this->reference_angle_timeout_flag = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::JointStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::JointStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::JointStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::JointStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::JointStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::JointStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::JointStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::JointStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::JointStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::JointStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__JointStatus
    std::shared_ptr<asystr2_interface::msg::JointStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__JointStatus
    std::shared_ptr<asystr2_interface::msg::JointStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JointStatus_ & other) const
  {
    if (this->critical_joint_angle_flag != other.critical_joint_angle_flag) {
      return false;
    }
    if (this->over_current_flag != other.over_current_flag) {
      return false;
    }
    if (this->gate_driver_fault_flag != other.gate_driver_fault_flag) {
      return false;
    }
    if (this->tracking_error_flag != other.tracking_error_flag) {
      return false;
    }
    if (this->steady_state_error_flag != other.steady_state_error_flag) {
      return false;
    }
    if (this->over_temperature_flag != other.over_temperature_flag) {
      return false;
    }
    if (this->encoder_communication_error_flag != other.encoder_communication_error_flag) {
      return false;
    }
    if (this->warning_joint_angle_flag != other.warning_joint_angle_flag) {
      return false;
    }
    if (this->tracking_collision_error_flag != other.tracking_collision_error_flag) {
      return false;
    }
    if (this->reference_angle_timeout_flag != other.reference_angle_timeout_flag) {
      return false;
    }
    return true;
  }
  bool operator!=(const JointStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JointStatus_

// alias to use template instance with default allocator
using JointStatus =
  asystr2_interface::msg::JointStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_STATUS__STRUCT_HPP_
