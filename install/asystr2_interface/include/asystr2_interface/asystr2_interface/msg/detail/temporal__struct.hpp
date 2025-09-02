// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/Temporal.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__Temporal __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__Temporal __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Temporal_
{
  using Type = Temporal_<ContainerAllocator>;

  explicit Temporal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->temporal_state = "";
    }
  }

  explicit Temporal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : temporal_state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->temporal_state = "";
    }
  }

  // field types and members
  using _temporal_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _temporal_state_type temporal_state;

  // setters for named parameter idiom
  Type & set__temporal_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->temporal_state = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::Temporal_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::Temporal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::Temporal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::Temporal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::Temporal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::Temporal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::Temporal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::Temporal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::Temporal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::Temporal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__Temporal
    std::shared_ptr<asystr2_interface::msg::Temporal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__Temporal
    std::shared_ptr<asystr2_interface::msg::Temporal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Temporal_ & other) const
  {
    if (this->temporal_state != other.temporal_state) {
      return false;
    }
    return true;
  }
  bool operator!=(const Temporal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Temporal_

// alias to use template instance with default allocator
using Temporal =
  asystr2_interface::msg::Temporal_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__STRUCT_HPP_
