// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/RobotStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'joint_1_status'
// Member 'joint_2_status'
// Member 'joint_3_status'
// Member 'joint_4_status'
// Member 'joint_5_status'
// Member 'joint_6_status'
#include "asystr2_interface/msg/detail/joint_status__struct.hpp"
// Member 'extended_joint_1_status'
// Member 'extended_joint_2_status'
// Member 'extended_joint_3_status'
// Member 'extended_joint_4_status'
// Member 'extended_joint_5_status'
// Member 'extended_joint_6_status'
#include "asystr2_interface/msg/detail/extended_joint_status__struct.hpp"
// Member 'ljoint_1_status'
// Member 'ljoint_2_status'
// Member 'ljoint_3_status'
#include "asystr2_interface/msg/detail/l_joint_status__struct.hpp"
// Member 'extended_ljoint_1_status'
// Member 'extended_ljoint_2_status'
// Member 'extended_ljoint_3_status'
#include "asystr2_interface/msg/detail/extended_l_joint_status__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__RobotStatus __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__RobotStatus __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RobotStatus_
{
  using Type = RobotStatus_<ContainerAllocator>;

  explicit RobotStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : joint_1_status(_init),
    extended_joint_1_status(_init),
    joint_2_status(_init),
    extended_joint_2_status(_init),
    ljoint_1_status(_init),
    extended_ljoint_1_status(_init),
    joint_3_status(_init),
    extended_joint_3_status(_init),
    joint_4_status(_init),
    extended_joint_4_status(_init),
    ljoint_2_status(_init),
    extended_ljoint_2_status(_init),
    joint_5_status(_init),
    extended_joint_5_status(_init),
    joint_6_status(_init),
    extended_joint_6_status(_init),
    ljoint_3_status(_init),
    extended_ljoint_3_status(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion_done_flag = false;
    }
  }

  explicit RobotStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : joint_1_status(_alloc, _init),
    extended_joint_1_status(_alloc, _init),
    joint_2_status(_alloc, _init),
    extended_joint_2_status(_alloc, _init),
    ljoint_1_status(_alloc, _init),
    extended_ljoint_1_status(_alloc, _init),
    joint_3_status(_alloc, _init),
    extended_joint_3_status(_alloc, _init),
    joint_4_status(_alloc, _init),
    extended_joint_4_status(_alloc, _init),
    ljoint_2_status(_alloc, _init),
    extended_ljoint_2_status(_alloc, _init),
    joint_5_status(_alloc, _init),
    extended_joint_5_status(_alloc, _init),
    joint_6_status(_alloc, _init),
    extended_joint_6_status(_alloc, _init),
    ljoint_3_status(_alloc, _init),
    extended_ljoint_3_status(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion_done_flag = false;
    }
  }

  // field types and members
  using _motion_done_flag_type =
    bool;
  _motion_done_flag_type motion_done_flag;
  using _joint_1_status_type =
    asystr2_interface::msg::JointStatus_<ContainerAllocator>;
  _joint_1_status_type joint_1_status;
  using _extended_joint_1_status_type =
    asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>;
  _extended_joint_1_status_type extended_joint_1_status;
  using _joint_2_status_type =
    asystr2_interface::msg::JointStatus_<ContainerAllocator>;
  _joint_2_status_type joint_2_status;
  using _extended_joint_2_status_type =
    asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>;
  _extended_joint_2_status_type extended_joint_2_status;
  using _ljoint_1_status_type =
    asystr2_interface::msg::LJointStatus_<ContainerAllocator>;
  _ljoint_1_status_type ljoint_1_status;
  using _extended_ljoint_1_status_type =
    asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>;
  _extended_ljoint_1_status_type extended_ljoint_1_status;
  using _joint_3_status_type =
    asystr2_interface::msg::JointStatus_<ContainerAllocator>;
  _joint_3_status_type joint_3_status;
  using _extended_joint_3_status_type =
    asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>;
  _extended_joint_3_status_type extended_joint_3_status;
  using _joint_4_status_type =
    asystr2_interface::msg::JointStatus_<ContainerAllocator>;
  _joint_4_status_type joint_4_status;
  using _extended_joint_4_status_type =
    asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>;
  _extended_joint_4_status_type extended_joint_4_status;
  using _ljoint_2_status_type =
    asystr2_interface::msg::LJointStatus_<ContainerAllocator>;
  _ljoint_2_status_type ljoint_2_status;
  using _extended_ljoint_2_status_type =
    asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>;
  _extended_ljoint_2_status_type extended_ljoint_2_status;
  using _joint_5_status_type =
    asystr2_interface::msg::JointStatus_<ContainerAllocator>;
  _joint_5_status_type joint_5_status;
  using _extended_joint_5_status_type =
    asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>;
  _extended_joint_5_status_type extended_joint_5_status;
  using _joint_6_status_type =
    asystr2_interface::msg::JointStatus_<ContainerAllocator>;
  _joint_6_status_type joint_6_status;
  using _extended_joint_6_status_type =
    asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator>;
  _extended_joint_6_status_type extended_joint_6_status;
  using _ljoint_3_status_type =
    asystr2_interface::msg::LJointStatus_<ContainerAllocator>;
  _ljoint_3_status_type ljoint_3_status;
  using _extended_ljoint_3_status_type =
    asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator>;
  _extended_ljoint_3_status_type extended_ljoint_3_status;

  // setters for named parameter idiom
  Type & set__motion_done_flag(
    const bool & _arg)
  {
    this->motion_done_flag = _arg;
    return *this;
  }
  Type & set__joint_1_status(
    const asystr2_interface::msg::JointStatus_<ContainerAllocator> & _arg)
  {
    this->joint_1_status = _arg;
    return *this;
  }
  Type & set__extended_joint_1_status(
    const asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_joint_1_status = _arg;
    return *this;
  }
  Type & set__joint_2_status(
    const asystr2_interface::msg::JointStatus_<ContainerAllocator> & _arg)
  {
    this->joint_2_status = _arg;
    return *this;
  }
  Type & set__extended_joint_2_status(
    const asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_joint_2_status = _arg;
    return *this;
  }
  Type & set__ljoint_1_status(
    const asystr2_interface::msg::LJointStatus_<ContainerAllocator> & _arg)
  {
    this->ljoint_1_status = _arg;
    return *this;
  }
  Type & set__extended_ljoint_1_status(
    const asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_ljoint_1_status = _arg;
    return *this;
  }
  Type & set__joint_3_status(
    const asystr2_interface::msg::JointStatus_<ContainerAllocator> & _arg)
  {
    this->joint_3_status = _arg;
    return *this;
  }
  Type & set__extended_joint_3_status(
    const asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_joint_3_status = _arg;
    return *this;
  }
  Type & set__joint_4_status(
    const asystr2_interface::msg::JointStatus_<ContainerAllocator> & _arg)
  {
    this->joint_4_status = _arg;
    return *this;
  }
  Type & set__extended_joint_4_status(
    const asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_joint_4_status = _arg;
    return *this;
  }
  Type & set__ljoint_2_status(
    const asystr2_interface::msg::LJointStatus_<ContainerAllocator> & _arg)
  {
    this->ljoint_2_status = _arg;
    return *this;
  }
  Type & set__extended_ljoint_2_status(
    const asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_ljoint_2_status = _arg;
    return *this;
  }
  Type & set__joint_5_status(
    const asystr2_interface::msg::JointStatus_<ContainerAllocator> & _arg)
  {
    this->joint_5_status = _arg;
    return *this;
  }
  Type & set__extended_joint_5_status(
    const asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_joint_5_status = _arg;
    return *this;
  }
  Type & set__joint_6_status(
    const asystr2_interface::msg::JointStatus_<ContainerAllocator> & _arg)
  {
    this->joint_6_status = _arg;
    return *this;
  }
  Type & set__extended_joint_6_status(
    const asystr2_interface::msg::ExtendedJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_joint_6_status = _arg;
    return *this;
  }
  Type & set__ljoint_3_status(
    const asystr2_interface::msg::LJointStatus_<ContainerAllocator> & _arg)
  {
    this->ljoint_3_status = _arg;
    return *this;
  }
  Type & set__extended_ljoint_3_status(
    const asystr2_interface::msg::ExtendedLJointStatus_<ContainerAllocator> & _arg)
  {
    this->extended_ljoint_3_status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::RobotStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::RobotStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::RobotStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::RobotStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::RobotStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::RobotStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::RobotStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::RobotStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::RobotStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::RobotStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__RobotStatus
    std::shared_ptr<asystr2_interface::msg::RobotStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__RobotStatus
    std::shared_ptr<asystr2_interface::msg::RobotStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RobotStatus_ & other) const
  {
    if (this->motion_done_flag != other.motion_done_flag) {
      return false;
    }
    if (this->joint_1_status != other.joint_1_status) {
      return false;
    }
    if (this->extended_joint_1_status != other.extended_joint_1_status) {
      return false;
    }
    if (this->joint_2_status != other.joint_2_status) {
      return false;
    }
    if (this->extended_joint_2_status != other.extended_joint_2_status) {
      return false;
    }
    if (this->ljoint_1_status != other.ljoint_1_status) {
      return false;
    }
    if (this->extended_ljoint_1_status != other.extended_ljoint_1_status) {
      return false;
    }
    if (this->joint_3_status != other.joint_3_status) {
      return false;
    }
    if (this->extended_joint_3_status != other.extended_joint_3_status) {
      return false;
    }
    if (this->joint_4_status != other.joint_4_status) {
      return false;
    }
    if (this->extended_joint_4_status != other.extended_joint_4_status) {
      return false;
    }
    if (this->ljoint_2_status != other.ljoint_2_status) {
      return false;
    }
    if (this->extended_ljoint_2_status != other.extended_ljoint_2_status) {
      return false;
    }
    if (this->joint_5_status != other.joint_5_status) {
      return false;
    }
    if (this->extended_joint_5_status != other.extended_joint_5_status) {
      return false;
    }
    if (this->joint_6_status != other.joint_6_status) {
      return false;
    }
    if (this->extended_joint_6_status != other.extended_joint_6_status) {
      return false;
    }
    if (this->ljoint_3_status != other.ljoint_3_status) {
      return false;
    }
    if (this->extended_ljoint_3_status != other.extended_ljoint_3_status) {
      return false;
    }
    return true;
  }
  bool operator!=(const RobotStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RobotStatus_

// alias to use template instance with default allocator
using RobotStatus =
  asystr2_interface::msg::RobotStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__STRUCT_HPP_
