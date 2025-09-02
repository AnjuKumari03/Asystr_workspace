// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/RobotState.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'arm_spatial'
#include "asystr2_interface/msg/detail/spatial__struct.hpp"
// Member 'joint_1_temporal'
// Member 'joint_2_temporal'
// Member 'joint_3_temporal'
// Member 'joint_4_temporal'
// Member 'joint_5_temporal'
// Member 'joint_6_temporal'
// Member 'syscon_temporal'
// Member 'arm_temporal'
#include "asystr2_interface/msg/detail/temporal__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__RobotState __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__RobotState __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct RobotState_
{
  using Type = RobotState_<ContainerAllocator>;

  explicit RobotState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : arm_spatial(_init),
    joint_1_temporal(_init),
    joint_2_temporal(_init),
    joint_3_temporal(_init),
    joint_4_temporal(_init),
    joint_5_temporal(_init),
    joint_6_temporal(_init),
    syscon_temporal(_init),
    arm_temporal(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->guide_block_joint = 0.0f;
    }
  }

  explicit RobotState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : arm_spatial(_alloc, _init),
    joint_1_temporal(_alloc, _init),
    joint_2_temporal(_alloc, _init),
    joint_3_temporal(_alloc, _init),
    joint_4_temporal(_alloc, _init),
    joint_5_temporal(_alloc, _init),
    joint_6_temporal(_alloc, _init),
    syscon_temporal(_alloc, _init),
    arm_temporal(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->guide_block_joint = 0.0f;
    }
  }

  // field types and members
  using _arm_spatial_type =
    asystr2_interface::msg::Spatial_<ContainerAllocator>;
  _arm_spatial_type arm_spatial;
  using _guide_block_joint_type =
    float;
  _guide_block_joint_type guide_block_joint;
  using _joint_1_temporal_type =
    asystr2_interface::msg::Temporal_<ContainerAllocator>;
  _joint_1_temporal_type joint_1_temporal;
  using _joint_2_temporal_type =
    asystr2_interface::msg::Temporal_<ContainerAllocator>;
  _joint_2_temporal_type joint_2_temporal;
  using _joint_3_temporal_type =
    asystr2_interface::msg::Temporal_<ContainerAllocator>;
  _joint_3_temporal_type joint_3_temporal;
  using _joint_4_temporal_type =
    asystr2_interface::msg::Temporal_<ContainerAllocator>;
  _joint_4_temporal_type joint_4_temporal;
  using _joint_5_temporal_type =
    asystr2_interface::msg::Temporal_<ContainerAllocator>;
  _joint_5_temporal_type joint_5_temporal;
  using _joint_6_temporal_type =
    asystr2_interface::msg::Temporal_<ContainerAllocator>;
  _joint_6_temporal_type joint_6_temporal;
  using _syscon_temporal_type =
    asystr2_interface::msg::Temporal_<ContainerAllocator>;
  _syscon_temporal_type syscon_temporal;
  using _arm_temporal_type =
    asystr2_interface::msg::Temporal_<ContainerAllocator>;
  _arm_temporal_type arm_temporal;

  // setters for named parameter idiom
  Type & set__arm_spatial(
    const asystr2_interface::msg::Spatial_<ContainerAllocator> & _arg)
  {
    this->arm_spatial = _arg;
    return *this;
  }
  Type & set__guide_block_joint(
    const float & _arg)
  {
    this->guide_block_joint = _arg;
    return *this;
  }
  Type & set__joint_1_temporal(
    const asystr2_interface::msg::Temporal_<ContainerAllocator> & _arg)
  {
    this->joint_1_temporal = _arg;
    return *this;
  }
  Type & set__joint_2_temporal(
    const asystr2_interface::msg::Temporal_<ContainerAllocator> & _arg)
  {
    this->joint_2_temporal = _arg;
    return *this;
  }
  Type & set__joint_3_temporal(
    const asystr2_interface::msg::Temporal_<ContainerAllocator> & _arg)
  {
    this->joint_3_temporal = _arg;
    return *this;
  }
  Type & set__joint_4_temporal(
    const asystr2_interface::msg::Temporal_<ContainerAllocator> & _arg)
  {
    this->joint_4_temporal = _arg;
    return *this;
  }
  Type & set__joint_5_temporal(
    const asystr2_interface::msg::Temporal_<ContainerAllocator> & _arg)
  {
    this->joint_5_temporal = _arg;
    return *this;
  }
  Type & set__joint_6_temporal(
    const asystr2_interface::msg::Temporal_<ContainerAllocator> & _arg)
  {
    this->joint_6_temporal = _arg;
    return *this;
  }
  Type & set__syscon_temporal(
    const asystr2_interface::msg::Temporal_<ContainerAllocator> & _arg)
  {
    this->syscon_temporal = _arg;
    return *this;
  }
  Type & set__arm_temporal(
    const asystr2_interface::msg::Temporal_<ContainerAllocator> & _arg)
  {
    this->arm_temporal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::RobotState_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::RobotState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::RobotState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::RobotState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::RobotState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::RobotState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::RobotState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::RobotState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::RobotState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::RobotState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__RobotState
    std::shared_ptr<asystr2_interface::msg::RobotState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__RobotState
    std::shared_ptr<asystr2_interface::msg::RobotState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const RobotState_ & other) const
  {
    if (this->arm_spatial != other.arm_spatial) {
      return false;
    }
    if (this->guide_block_joint != other.guide_block_joint) {
      return false;
    }
    if (this->joint_1_temporal != other.joint_1_temporal) {
      return false;
    }
    if (this->joint_2_temporal != other.joint_2_temporal) {
      return false;
    }
    if (this->joint_3_temporal != other.joint_3_temporal) {
      return false;
    }
    if (this->joint_4_temporal != other.joint_4_temporal) {
      return false;
    }
    if (this->joint_5_temporal != other.joint_5_temporal) {
      return false;
    }
    if (this->joint_6_temporal != other.joint_6_temporal) {
      return false;
    }
    if (this->syscon_temporal != other.syscon_temporal) {
      return false;
    }
    if (this->arm_temporal != other.arm_temporal) {
      return false;
    }
    return true;
  }
  bool operator!=(const RobotState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct RobotState_

// alias to use template instance with default allocator
using RobotState =
  asystr2_interface::msg::RobotState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATE__STRUCT_HPP_
