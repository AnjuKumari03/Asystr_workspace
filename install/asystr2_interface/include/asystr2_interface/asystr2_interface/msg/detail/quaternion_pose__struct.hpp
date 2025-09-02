// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/QuaternionPose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__QuaternionPose __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__QuaternionPose __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct QuaternionPose_
{
  using Type = QuaternionPose_<ContainerAllocator>;

  explicit QuaternionPose_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->i = 0.0f;
      this->j = 0.0f;
      this->k = 0.0f;
      this->w = 0.0f;
    }
  }

  explicit QuaternionPose_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->i = 0.0f;
      this->j = 0.0f;
      this->k = 0.0f;
      this->w = 0.0f;
    }
  }

  // field types and members
  using _i_type =
    float;
  _i_type i;
  using _j_type =
    float;
  _j_type j;
  using _k_type =
    float;
  _k_type k;
  using _w_type =
    float;
  _w_type w;

  // setters for named parameter idiom
  Type & set__i(
    const float & _arg)
  {
    this->i = _arg;
    return *this;
  }
  Type & set__j(
    const float & _arg)
  {
    this->j = _arg;
    return *this;
  }
  Type & set__k(
    const float & _arg)
  {
    this->k = _arg;
    return *this;
  }
  Type & set__w(
    const float & _arg)
  {
    this->w = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::QuaternionPose_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::QuaternionPose_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::QuaternionPose_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::QuaternionPose_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::QuaternionPose_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::QuaternionPose_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::QuaternionPose_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::QuaternionPose_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::QuaternionPose_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::QuaternionPose_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__QuaternionPose
    std::shared_ptr<asystr2_interface::msg::QuaternionPose_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__QuaternionPose
    std::shared_ptr<asystr2_interface::msg::QuaternionPose_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const QuaternionPose_ & other) const
  {
    if (this->i != other.i) {
      return false;
    }
    if (this->j != other.j) {
      return false;
    }
    if (this->k != other.k) {
      return false;
    }
    if (this->w != other.w) {
      return false;
    }
    return true;
  }
  bool operator!=(const QuaternionPose_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct QuaternionPose_

// alias to use template instance with default allocator
using QuaternionPose =
  asystr2_interface::msg::QuaternionPose_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__QUATERNION_POSE__STRUCT_HPP_
