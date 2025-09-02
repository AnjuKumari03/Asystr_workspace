// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:srv/IsPINFSafetyInputTriggered.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__IS_PINF_SAFETY_INPUT_TRIGGERED__STRUCT_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__IS_PINF_SAFETY_INPUT_TRIGGERED__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__IsPINFSafetyInputTriggered_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__IsPINFSafetyInputTriggered_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct IsPINFSafetyInputTriggered_Request_
{
  using Type = IsPINFSafetyInputTriggered_Request_<ContainerAllocator>;

  explicit IsPINFSafetyInputTriggered_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->safety_input_pin = "";
      this->safety_input_pin_state = "";
    }
  }

  explicit IsPINFSafetyInputTriggered_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : safety_input_pin(_alloc),
    safety_input_pin_state(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->safety_input_pin = "";
      this->safety_input_pin_state = "";
    }
  }

  // field types and members
  using _safety_input_pin_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _safety_input_pin_type safety_input_pin;
  using _safety_input_pin_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _safety_input_pin_state_type safety_input_pin_state;

  // setters for named parameter idiom
  Type & set__safety_input_pin(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->safety_input_pin = _arg;
    return *this;
  }
  Type & set__safety_input_pin_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->safety_input_pin_state = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__IsPINFSafetyInputTriggered_Request
    std::shared_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__IsPINFSafetyInputTriggered_Request
    std::shared_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const IsPINFSafetyInputTriggered_Request_ & other) const
  {
    if (this->safety_input_pin != other.safety_input_pin) {
      return false;
    }
    if (this->safety_input_pin_state != other.safety_input_pin_state) {
      return false;
    }
    return true;
  }
  bool operator!=(const IsPINFSafetyInputTriggered_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct IsPINFSafetyInputTriggered_Request_

// alias to use template instance with default allocator
using IsPINFSafetyInputTriggered_Request =
  asystr2_interface::srv::IsPINFSafetyInputTriggered_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__IsPINFSafetyInputTriggered_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__IsPINFSafetyInputTriggered_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct IsPINFSafetyInputTriggered_Response_
{
  using Type = IsPINFSafetyInputTriggered_Response_<ContainerAllocator>;

  explicit IsPINFSafetyInputTriggered_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  explicit IsPINFSafetyInputTriggered_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__IsPINFSafetyInputTriggered_Response
    std::shared_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__IsPINFSafetyInputTriggered_Response
    std::shared_ptr<asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const IsPINFSafetyInputTriggered_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    return true;
  }
  bool operator!=(const IsPINFSafetyInputTriggered_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct IsPINFSafetyInputTriggered_Response_

// alias to use template instance with default allocator
using IsPINFSafetyInputTriggered_Response =
  asystr2_interface::srv::IsPINFSafetyInputTriggered_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace srv
{

struct IsPINFSafetyInputTriggered
{
  using Request = asystr2_interface::srv::IsPINFSafetyInputTriggered_Request;
  using Response = asystr2_interface::srv::IsPINFSafetyInputTriggered_Response;
};

}  // namespace srv

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__IS_PINF_SAFETY_INPUT_TRIGGERED__STRUCT_HPP_
