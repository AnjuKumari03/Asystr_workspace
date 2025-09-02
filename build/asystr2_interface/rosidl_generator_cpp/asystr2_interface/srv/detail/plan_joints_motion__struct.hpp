// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:srv/PlanJointsMotion.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_JOINTS_MOTION__STRUCT_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_JOINTS_MOTION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'pose'
#include "asystr2_interface/msg/detail/joint_space_pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__PlanJointsMotion_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__PlanJointsMotion_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct PlanJointsMotion_Request_
{
  using Type = PlanJointsMotion_Request_<ContainerAllocator>;

  explicit PlanJointsMotion_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion_type = "";
      this->planner_type = "";
      this->traj_type = "";
      this->file_name = "";
    }
  }

  explicit PlanJointsMotion_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : motion_type(_alloc),
    planner_type(_alloc),
    traj_type(_alloc),
    pose(_alloc, _init),
    file_name(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion_type = "";
      this->planner_type = "";
      this->traj_type = "";
      this->file_name = "";
    }
  }

  // field types and members
  using _motion_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _motion_type_type motion_type;
  using _planner_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _planner_type_type planner_type;
  using _traj_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _traj_type_type traj_type;
  using _pose_type =
    asystr2_interface::msg::JointSpacePose_<ContainerAllocator>;
  _pose_type pose;
  using _file_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _file_name_type file_name;

  // setters for named parameter idiom
  Type & set__motion_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->motion_type = _arg;
    return *this;
  }
  Type & set__planner_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->planner_type = _arg;
    return *this;
  }
  Type & set__traj_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->traj_type = _arg;
    return *this;
  }
  Type & set__pose(
    const asystr2_interface::msg::JointSpacePose_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__file_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->file_name = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__PlanJointsMotion_Request
    std::shared_ptr<asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__PlanJointsMotion_Request
    std::shared_ptr<asystr2_interface::srv::PlanJointsMotion_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PlanJointsMotion_Request_ & other) const
  {
    if (this->motion_type != other.motion_type) {
      return false;
    }
    if (this->planner_type != other.planner_type) {
      return false;
    }
    if (this->traj_type != other.traj_type) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    if (this->file_name != other.file_name) {
      return false;
    }
    return true;
  }
  bool operator!=(const PlanJointsMotion_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PlanJointsMotion_Request_

// alias to use template instance with default allocator
using PlanJointsMotion_Request =
  asystr2_interface::srv::PlanJointsMotion_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__PlanJointsMotion_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__PlanJointsMotion_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct PlanJointsMotion_Response_
{
  using Type = PlanJointsMotion_Response_<ContainerAllocator>;

  explicit PlanJointsMotion_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  explicit PlanJointsMotion_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__PlanJointsMotion_Response
    std::shared_ptr<asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__PlanJointsMotion_Response
    std::shared_ptr<asystr2_interface::srv::PlanJointsMotion_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PlanJointsMotion_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    return true;
  }
  bool operator!=(const PlanJointsMotion_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PlanJointsMotion_Response_

// alias to use template instance with default allocator
using PlanJointsMotion_Response =
  asystr2_interface::srv::PlanJointsMotion_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace srv
{

struct PlanJointsMotion
{
  using Request = asystr2_interface::srv::PlanJointsMotion_Request;
  using Response = asystr2_interface::srv::PlanJointsMotion_Response;
};

}  // namespace srv

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_JOINTS_MOTION__STRUCT_HPP_
