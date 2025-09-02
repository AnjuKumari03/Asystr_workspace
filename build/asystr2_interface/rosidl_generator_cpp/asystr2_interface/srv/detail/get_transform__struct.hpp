// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:srv/GetTransform.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__STRUCT_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__GetTransform_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__GetTransform_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetTransform_Request_
{
  using Type = GetTransform_Request_<ContainerAllocator>;

  explicit GetTransform_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->source_frame = "";
      this->target_frame = "";
    }
  }

  explicit GetTransform_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : source_frame(_alloc),
    target_frame(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->source_frame = "";
      this->target_frame = "";
    }
  }

  // field types and members
  using _source_frame_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _source_frame_type source_frame;
  using _target_frame_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _target_frame_type target_frame;

  // setters for named parameter idiom
  Type & set__source_frame(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->source_frame = _arg;
    return *this;
  }
  Type & set__target_frame(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->target_frame = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::GetTransform_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::GetTransform_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::GetTransform_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::GetTransform_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GetTransform_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GetTransform_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GetTransform_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GetTransform_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::GetTransform_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::GetTransform_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__GetTransform_Request
    std::shared_ptr<asystr2_interface::srv::GetTransform_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__GetTransform_Request
    std::shared_ptr<asystr2_interface::srv::GetTransform_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetTransform_Request_ & other) const
  {
    if (this->source_frame != other.source_frame) {
      return false;
    }
    if (this->target_frame != other.target_frame) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetTransform_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetTransform_Request_

// alias to use template instance with default allocator
using GetTransform_Request =
  asystr2_interface::srv::GetTransform_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface


// Include directives for member types
// Member 'transform'
#include "geometry_msgs/msg/detail/transform_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__GetTransform_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__GetTransform_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetTransform_Response_
{
  using Type = GetTransform_Response_<ContainerAllocator>;

  explicit GetTransform_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : transform(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit GetTransform_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : transform(_alloc, _init),
    message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _transform_type =
    geometry_msgs::msg::TransformStamped_<ContainerAllocator>;
  _transform_type transform;
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__transform(
    const geometry_msgs::msg::TransformStamped_<ContainerAllocator> & _arg)
  {
    this->transform = _arg;
    return *this;
  }
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::GetTransform_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::GetTransform_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::GetTransform_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::GetTransform_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GetTransform_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GetTransform_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GetTransform_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GetTransform_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::GetTransform_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::GetTransform_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__GetTransform_Response
    std::shared_ptr<asystr2_interface::srv::GetTransform_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__GetTransform_Response
    std::shared_ptr<asystr2_interface::srv::GetTransform_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetTransform_Response_ & other) const
  {
    if (this->transform != other.transform) {
      return false;
    }
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetTransform_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetTransform_Response_

// alias to use template instance with default allocator
using GetTransform_Response =
  asystr2_interface::srv::GetTransform_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace srv
{

struct GetTransform
{
  using Request = asystr2_interface::srv::GetTransform_Request;
  using Response = asystr2_interface::srv::GetTransform_Response;
};

}  // namespace srv

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__STRUCT_HPP_
