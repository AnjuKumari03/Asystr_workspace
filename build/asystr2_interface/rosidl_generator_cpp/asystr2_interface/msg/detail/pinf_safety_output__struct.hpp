// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/PINFSafetyOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__PINFSafetyOutput __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__PINFSafetyOutput __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PINFSafetyOutput_
{
  using Type = PINFSafetyOutput_<ContainerAllocator>;

  explicit PINFSafetyOutput_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->safety_output_1 = false;
      this->safety_output_2 = false;
    }
  }

  explicit PINFSafetyOutput_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->safety_output_1 = false;
      this->safety_output_2 = false;
    }
  }

  // field types and members
  using _safety_output_1_type =
    bool;
  _safety_output_1_type safety_output_1;
  using _safety_output_2_type =
    bool;
  _safety_output_2_type safety_output_2;

  // setters for named parameter idiom
  Type & set__safety_output_1(
    const bool & _arg)
  {
    this->safety_output_1 = _arg;
    return *this;
  }
  Type & set__safety_output_2(
    const bool & _arg)
  {
    this->safety_output_2 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__PINFSafetyOutput
    std::shared_ptr<asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__PINFSafetyOutput
    std::shared_ptr<asystr2_interface::msg::PINFSafetyOutput_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PINFSafetyOutput_ & other) const
  {
    if (this->safety_output_1 != other.safety_output_1) {
      return false;
    }
    if (this->safety_output_2 != other.safety_output_2) {
      return false;
    }
    return true;
  }
  bool operator!=(const PINFSafetyOutput_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PINFSafetyOutput_

// alias to use template instance with default allocator
using PINFSafetyOutput =
  asystr2_interface::msg::PINFSafetyOutput_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__STRUCT_HPP_
