// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/Spatial.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'flange_pose'
// Member 'tool_pose'
#include "asystr2_interface/msg/detail/pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__Spatial __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__Spatial __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Spatial_
{
  using Type = Spatial_<ContainerAllocator>;

  explicit Spatial_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : flange_pose(_init),
    tool_pose(_init)
  {
    (void)_init;
  }

  explicit Spatial_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : flange_pose(_alloc, _init),
    tool_pose(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _flange_pose_type =
    asystr2_interface::msg::Pose_<ContainerAllocator>;
  _flange_pose_type flange_pose;
  using _tool_pose_type =
    asystr2_interface::msg::Pose_<ContainerAllocator>;
  _tool_pose_type tool_pose;

  // setters for named parameter idiom
  Type & set__flange_pose(
    const asystr2_interface::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->flange_pose = _arg;
    return *this;
  }
  Type & set__tool_pose(
    const asystr2_interface::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->tool_pose = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::Spatial_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::Spatial_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::Spatial_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::Spatial_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::Spatial_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::Spatial_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::Spatial_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::Spatial_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::Spatial_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::Spatial_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__Spatial
    std::shared_ptr<asystr2_interface::msg::Spatial_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__Spatial
    std::shared_ptr<asystr2_interface::msg::Spatial_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Spatial_ & other) const
  {
    if (this->flange_pose != other.flange_pose) {
      return false;
    }
    if (this->tool_pose != other.tool_pose) {
      return false;
    }
    return true;
  }
  bool operator!=(const Spatial_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Spatial_

// alias to use template instance with default allocator
using Spatial =
  asystr2_interface::msg::Spatial_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__STRUCT_HPP_
