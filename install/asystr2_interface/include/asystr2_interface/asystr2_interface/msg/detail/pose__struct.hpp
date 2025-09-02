// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/Pose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__POSE__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'joint_space_pose'
#include "asystr2_interface/msg/detail/joint_space_pose__struct.hpp"
// Member 'task_space_pose'
#include "asystr2_interface/msg/detail/task_space_pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__Pose __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__Pose __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Pose_
{
  using Type = Pose_<ContainerAllocator>;

  explicit Pose_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : joint_space_pose(_init),
    task_space_pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->uid = "";
      this->tag = "";
      this->label = "";
    }
  }

  explicit Pose_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : uid(_alloc),
    tag(_alloc),
    label(_alloc),
    joint_space_pose(_alloc, _init),
    task_space_pose(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->uid = "";
      this->tag = "";
      this->label = "";
    }
  }

  // field types and members
  using _uid_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _uid_type uid;
  using _tag_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _tag_type tag;
  using _label_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _label_type label;
  using _joint_space_pose_type =
    asystr2_interface::msg::JointSpacePose_<ContainerAllocator>;
  _joint_space_pose_type joint_space_pose;
  using _task_space_pose_type =
    asystr2_interface::msg::TaskSpacePose_<ContainerAllocator>;
  _task_space_pose_type task_space_pose;

  // setters for named parameter idiom
  Type & set__uid(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->uid = _arg;
    return *this;
  }
  Type & set__tag(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->tag = _arg;
    return *this;
  }
  Type & set__label(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->label = _arg;
    return *this;
  }
  Type & set__joint_space_pose(
    const asystr2_interface::msg::JointSpacePose_<ContainerAllocator> & _arg)
  {
    this->joint_space_pose = _arg;
    return *this;
  }
  Type & set__task_space_pose(
    const asystr2_interface::msg::TaskSpacePose_<ContainerAllocator> & _arg)
  {
    this->task_space_pose = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::Pose_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::Pose_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::Pose_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::Pose_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::Pose_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::Pose_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::Pose_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::Pose_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::Pose_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::Pose_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__Pose
    std::shared_ptr<asystr2_interface::msg::Pose_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__Pose
    std::shared_ptr<asystr2_interface::msg::Pose_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Pose_ & other) const
  {
    if (this->uid != other.uid) {
      return false;
    }
    if (this->tag != other.tag) {
      return false;
    }
    if (this->label != other.label) {
      return false;
    }
    if (this->joint_space_pose != other.joint_space_pose) {
      return false;
    }
    if (this->task_space_pose != other.task_space_pose) {
      return false;
    }
    return true;
  }
  bool operator!=(const Pose_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Pose_

// alias to use template instance with default allocator
using Pose =
  asystr2_interface::msg::Pose_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__POSE__STRUCT_HPP_
