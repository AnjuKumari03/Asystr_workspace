// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/JointSpacePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'j1'
// Member 'j2'
// Member 'j3'
// Member 'j4'
// Member 'j5'
// Member 'j6'
#include "asystr2_interface/msg/detail/angle__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__JointSpacePose __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__JointSpacePose __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct JointSpacePose_
{
  using Type = JointSpacePose_<ContainerAllocator>;

  explicit JointSpacePose_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : j1(_init),
    j2(_init),
    j3(_init),
    j4(_init),
    j5(_init),
    j6(_init)
  {
    (void)_init;
  }

  explicit JointSpacePose_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : j1(_alloc, _init),
    j2(_alloc, _init),
    j3(_alloc, _init),
    j4(_alloc, _init),
    j5(_alloc, _init),
    j6(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _j1_type =
    asystr2_interface::msg::Angle_<ContainerAllocator>;
  _j1_type j1;
  using _j2_type =
    asystr2_interface::msg::Angle_<ContainerAllocator>;
  _j2_type j2;
  using _j3_type =
    asystr2_interface::msg::Angle_<ContainerAllocator>;
  _j3_type j3;
  using _j4_type =
    asystr2_interface::msg::Angle_<ContainerAllocator>;
  _j4_type j4;
  using _j5_type =
    asystr2_interface::msg::Angle_<ContainerAllocator>;
  _j5_type j5;
  using _j6_type =
    asystr2_interface::msg::Angle_<ContainerAllocator>;
  _j6_type j6;

  // setters for named parameter idiom
  Type & set__j1(
    const asystr2_interface::msg::Angle_<ContainerAllocator> & _arg)
  {
    this->j1 = _arg;
    return *this;
  }
  Type & set__j2(
    const asystr2_interface::msg::Angle_<ContainerAllocator> & _arg)
  {
    this->j2 = _arg;
    return *this;
  }
  Type & set__j3(
    const asystr2_interface::msg::Angle_<ContainerAllocator> & _arg)
  {
    this->j3 = _arg;
    return *this;
  }
  Type & set__j4(
    const asystr2_interface::msg::Angle_<ContainerAllocator> & _arg)
  {
    this->j4 = _arg;
    return *this;
  }
  Type & set__j5(
    const asystr2_interface::msg::Angle_<ContainerAllocator> & _arg)
  {
    this->j5 = _arg;
    return *this;
  }
  Type & set__j6(
    const asystr2_interface::msg::Angle_<ContainerAllocator> & _arg)
  {
    this->j6 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::JointSpacePose_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::JointSpacePose_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::JointSpacePose_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::JointSpacePose_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::JointSpacePose_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::JointSpacePose_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::JointSpacePose_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::JointSpacePose_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::JointSpacePose_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::JointSpacePose_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__JointSpacePose
    std::shared_ptr<asystr2_interface::msg::JointSpacePose_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__JointSpacePose
    std::shared_ptr<asystr2_interface::msg::JointSpacePose_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const JointSpacePose_ & other) const
  {
    if (this->j1 != other.j1) {
      return false;
    }
    if (this->j2 != other.j2) {
      return false;
    }
    if (this->j3 != other.j3) {
      return false;
    }
    if (this->j4 != other.j4) {
      return false;
    }
    if (this->j5 != other.j5) {
      return false;
    }
    if (this->j6 != other.j6) {
      return false;
    }
    return true;
  }
  bool operator!=(const JointSpacePose_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct JointSpacePose_

// alias to use template instance with default allocator
using JointSpacePose =
  asystr2_interface::msg::JointSpacePose_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__JOINT_SPACE_POSE__STRUCT_HPP_
