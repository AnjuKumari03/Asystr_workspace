// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:srv/GenerateTrajectory.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__GENERATE_TRAJECTORY__STRUCT_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__GENERATE_TRAJECTORY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__GenerateTrajectory_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__GenerateTrajectory_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GenerateTrajectory_Request_
{
  using Type = GenerateTrajectory_Request_<ContainerAllocator>;

  explicit GenerateTrajectory_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->generate_moveit_trajectory = false;
      this->generate_asystr_trajectory = false;
    }
  }

  explicit GenerateTrajectory_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->generate_moveit_trajectory = false;
      this->generate_asystr_trajectory = false;
    }
  }

  // field types and members
  using _generate_moveit_trajectory_type =
    bool;
  _generate_moveit_trajectory_type generate_moveit_trajectory;
  using _generate_asystr_trajectory_type =
    bool;
  _generate_asystr_trajectory_type generate_asystr_trajectory;

  // setters for named parameter idiom
  Type & set__generate_moveit_trajectory(
    const bool & _arg)
  {
    this->generate_moveit_trajectory = _arg;
    return *this;
  }
  Type & set__generate_asystr_trajectory(
    const bool & _arg)
  {
    this->generate_asystr_trajectory = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__GenerateTrajectory_Request
    std::shared_ptr<asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__GenerateTrajectory_Request
    std::shared_ptr<asystr2_interface::srv::GenerateTrajectory_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GenerateTrajectory_Request_ & other) const
  {
    if (this->generate_moveit_trajectory != other.generate_moveit_trajectory) {
      return false;
    }
    if (this->generate_asystr_trajectory != other.generate_asystr_trajectory) {
      return false;
    }
    return true;
  }
  bool operator!=(const GenerateTrajectory_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GenerateTrajectory_Request_

// alias to use template instance with default allocator
using GenerateTrajectory_Request =
  asystr2_interface::srv::GenerateTrajectory_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__GenerateTrajectory_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__GenerateTrajectory_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GenerateTrajectory_Response_
{
  using Type = GenerateTrajectory_Response_<ContainerAllocator>;

  explicit GenerateTrajectory_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  explicit GenerateTrajectory_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__GenerateTrajectory_Response
    std::shared_ptr<asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__GenerateTrajectory_Response
    std::shared_ptr<asystr2_interface::srv::GenerateTrajectory_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GenerateTrajectory_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    return true;
  }
  bool operator!=(const GenerateTrajectory_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GenerateTrajectory_Response_

// alias to use template instance with default allocator
using GenerateTrajectory_Response =
  asystr2_interface::srv::GenerateTrajectory_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace srv
{

struct GenerateTrajectory
{
  using Request = asystr2_interface::srv::GenerateTrajectory_Request;
  using Response = asystr2_interface::srv::GenerateTrajectory_Response;
};

}  // namespace srv

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__GENERATE_TRAJECTORY__STRUCT_HPP_
