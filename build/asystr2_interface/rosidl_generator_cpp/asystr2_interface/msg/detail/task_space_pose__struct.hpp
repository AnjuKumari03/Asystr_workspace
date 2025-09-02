// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/TaskSpacePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'euler_angle_pose'
#include "asystr2_interface/msg/detail/euler_angle_pose__struct.hpp"
// Member 'quaternion_pose'
#include "asystr2_interface/msg/detail/quaternion_pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__TaskSpacePose __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__TaskSpacePose __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TaskSpacePose_
{
  using Type = TaskSpacePose_<ContainerAllocator>;

  explicit TaskSpacePose_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : euler_angle_pose(_init),
    quaternion_pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0f;
      this->y = 0.0f;
      this->z = 0.0f;
    }
  }

  explicit TaskSpacePose_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : euler_angle_pose(_alloc, _init),
    quaternion_pose(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0f;
      this->y = 0.0f;
      this->z = 0.0f;
    }
  }

  // field types and members
  using _x_type =
    float;
  _x_type x;
  using _y_type =
    float;
  _y_type y;
  using _z_type =
    float;
  _z_type z;
  using _euler_angle_pose_type =
    asystr2_interface::msg::EulerAnglePose_<ContainerAllocator>;
  _euler_angle_pose_type euler_angle_pose;
  using _quaternion_pose_type =
    asystr2_interface::msg::QuaternionPose_<ContainerAllocator>;
  _quaternion_pose_type quaternion_pose;

  // setters for named parameter idiom
  Type & set__x(
    const float & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const float & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__z(
    const float & _arg)
  {
    this->z = _arg;
    return *this;
  }
  Type & set__euler_angle_pose(
    const asystr2_interface::msg::EulerAnglePose_<ContainerAllocator> & _arg)
  {
    this->euler_angle_pose = _arg;
    return *this;
  }
  Type & set__quaternion_pose(
    const asystr2_interface::msg::QuaternionPose_<ContainerAllocator> & _arg)
  {
    this->quaternion_pose = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::TaskSpacePose_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::TaskSpacePose_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::TaskSpacePose_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::TaskSpacePose_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::TaskSpacePose_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::TaskSpacePose_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::TaskSpacePose_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::TaskSpacePose_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::TaskSpacePose_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::TaskSpacePose_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__TaskSpacePose
    std::shared_ptr<asystr2_interface::msg::TaskSpacePose_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__TaskSpacePose
    std::shared_ptr<asystr2_interface::msg::TaskSpacePose_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TaskSpacePose_ & other) const
  {
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->z != other.z) {
      return false;
    }
    if (this->euler_angle_pose != other.euler_angle_pose) {
      return false;
    }
    if (this->quaternion_pose != other.quaternion_pose) {
      return false;
    }
    return true;
  }
  bool operator!=(const TaskSpacePose_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TaskSpacePose_

// alias to use template instance with default allocator
using TaskSpacePose =
  asystr2_interface::msg::TaskSpacePose_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__TASK_SPACE_POSE__STRUCT_HPP_
