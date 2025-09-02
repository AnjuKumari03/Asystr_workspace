// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:srv/EnablePINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_PINF_DIGITAL_INPUT_OUTPUT__STRUCT_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_PINF_DIGITAL_INPUT_OUTPUT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'pinf_digital_input_output'
#include "asystr2_interface/msg/detail/pinf_digital_input_output__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__EnablePINFDigitalInputOutput_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__EnablePINFDigitalInputOutput_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct EnablePINFDigitalInputOutput_Request_
{
  using Type = EnablePINFDigitalInputOutput_Request_<ContainerAllocator>;

  explicit EnablePINFDigitalInputOutput_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pinf_digital_input_output(_init)
  {
    (void)_init;
  }

  explicit EnablePINFDigitalInputOutput_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : pinf_digital_input_output(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _pinf_digital_input_output_type =
    asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator>;
  _pinf_digital_input_output_type pinf_digital_input_output;

  // setters for named parameter idiom
  Type & set__pinf_digital_input_output(
    const asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator> & _arg)
  {
    this->pinf_digital_input_output = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__EnablePINFDigitalInputOutput_Request
    std::shared_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__EnablePINFDigitalInputOutput_Request
    std::shared_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EnablePINFDigitalInputOutput_Request_ & other) const
  {
    if (this->pinf_digital_input_output != other.pinf_digital_input_output) {
      return false;
    }
    return true;
  }
  bool operator!=(const EnablePINFDigitalInputOutput_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EnablePINFDigitalInputOutput_Request_

// alias to use template instance with default allocator
using EnablePINFDigitalInputOutput_Request =
  asystr2_interface::srv::EnablePINFDigitalInputOutput_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__EnablePINFDigitalInputOutput_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__EnablePINFDigitalInputOutput_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct EnablePINFDigitalInputOutput_Response_
{
  using Type = EnablePINFDigitalInputOutput_Response_<ContainerAllocator>;

  explicit EnablePINFDigitalInputOutput_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  explicit EnablePINFDigitalInputOutput_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__EnablePINFDigitalInputOutput_Response
    std::shared_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__EnablePINFDigitalInputOutput_Response
    std::shared_ptr<asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const EnablePINFDigitalInputOutput_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    return true;
  }
  bool operator!=(const EnablePINFDigitalInputOutput_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct EnablePINFDigitalInputOutput_Response_

// alias to use template instance with default allocator
using EnablePINFDigitalInputOutput_Response =
  asystr2_interface::srv::EnablePINFDigitalInputOutput_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace srv
{

struct EnablePINFDigitalInputOutput
{
  using Request = asystr2_interface::srv::EnablePINFDigitalInputOutput_Request;
  using Response = asystr2_interface::srv::EnablePINFDigitalInputOutput_Response;
};

}  // namespace srv

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_PINF_DIGITAL_INPUT_OUTPUT__STRUCT_HPP_
