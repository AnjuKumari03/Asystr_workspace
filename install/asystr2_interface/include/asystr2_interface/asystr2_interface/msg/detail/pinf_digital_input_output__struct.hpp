// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/PINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__PINFDigitalInputOutput __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__PINFDigitalInputOutput __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PINFDigitalInputOutput_
{
  using Type = PINFDigitalInputOutput_<ContainerAllocator>;

  explicit PINFDigitalInputOutput_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->digital_input_output_1 = false;
      this->digital_input_output_2 = false;
      this->digital_input_output_3 = false;
      this->digital_input_output_4 = false;
      this->digital_input_output_5 = false;
      this->digital_input_output_6 = false;
      this->digital_input_output_7 = false;
      this->digital_input_output_8 = false;
      this->digital_input_output_9 = false;
      this->digital_input_output_10 = false;
    }
  }

  explicit PINFDigitalInputOutput_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->digital_input_output_1 = false;
      this->digital_input_output_2 = false;
      this->digital_input_output_3 = false;
      this->digital_input_output_4 = false;
      this->digital_input_output_5 = false;
      this->digital_input_output_6 = false;
      this->digital_input_output_7 = false;
      this->digital_input_output_8 = false;
      this->digital_input_output_9 = false;
      this->digital_input_output_10 = false;
    }
  }

  // field types and members
  using _digital_input_output_1_type =
    bool;
  _digital_input_output_1_type digital_input_output_1;
  using _digital_input_output_2_type =
    bool;
  _digital_input_output_2_type digital_input_output_2;
  using _digital_input_output_3_type =
    bool;
  _digital_input_output_3_type digital_input_output_3;
  using _digital_input_output_4_type =
    bool;
  _digital_input_output_4_type digital_input_output_4;
  using _digital_input_output_5_type =
    bool;
  _digital_input_output_5_type digital_input_output_5;
  using _digital_input_output_6_type =
    bool;
  _digital_input_output_6_type digital_input_output_6;
  using _digital_input_output_7_type =
    bool;
  _digital_input_output_7_type digital_input_output_7;
  using _digital_input_output_8_type =
    bool;
  _digital_input_output_8_type digital_input_output_8;
  using _digital_input_output_9_type =
    bool;
  _digital_input_output_9_type digital_input_output_9;
  using _digital_input_output_10_type =
    bool;
  _digital_input_output_10_type digital_input_output_10;

  // setters for named parameter idiom
  Type & set__digital_input_output_1(
    const bool & _arg)
  {
    this->digital_input_output_1 = _arg;
    return *this;
  }
  Type & set__digital_input_output_2(
    const bool & _arg)
  {
    this->digital_input_output_2 = _arg;
    return *this;
  }
  Type & set__digital_input_output_3(
    const bool & _arg)
  {
    this->digital_input_output_3 = _arg;
    return *this;
  }
  Type & set__digital_input_output_4(
    const bool & _arg)
  {
    this->digital_input_output_4 = _arg;
    return *this;
  }
  Type & set__digital_input_output_5(
    const bool & _arg)
  {
    this->digital_input_output_5 = _arg;
    return *this;
  }
  Type & set__digital_input_output_6(
    const bool & _arg)
  {
    this->digital_input_output_6 = _arg;
    return *this;
  }
  Type & set__digital_input_output_7(
    const bool & _arg)
  {
    this->digital_input_output_7 = _arg;
    return *this;
  }
  Type & set__digital_input_output_8(
    const bool & _arg)
  {
    this->digital_input_output_8 = _arg;
    return *this;
  }
  Type & set__digital_input_output_9(
    const bool & _arg)
  {
    this->digital_input_output_9 = _arg;
    return *this;
  }
  Type & set__digital_input_output_10(
    const bool & _arg)
  {
    this->digital_input_output_10 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__PINFDigitalInputOutput
    std::shared_ptr<asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__PINFDigitalInputOutput
    std::shared_ptr<asystr2_interface::msg::PINFDigitalInputOutput_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PINFDigitalInputOutput_ & other) const
  {
    if (this->digital_input_output_1 != other.digital_input_output_1) {
      return false;
    }
    if (this->digital_input_output_2 != other.digital_input_output_2) {
      return false;
    }
    if (this->digital_input_output_3 != other.digital_input_output_3) {
      return false;
    }
    if (this->digital_input_output_4 != other.digital_input_output_4) {
      return false;
    }
    if (this->digital_input_output_5 != other.digital_input_output_5) {
      return false;
    }
    if (this->digital_input_output_6 != other.digital_input_output_6) {
      return false;
    }
    if (this->digital_input_output_7 != other.digital_input_output_7) {
      return false;
    }
    if (this->digital_input_output_8 != other.digital_input_output_8) {
      return false;
    }
    if (this->digital_input_output_9 != other.digital_input_output_9) {
      return false;
    }
    if (this->digital_input_output_10 != other.digital_input_output_10) {
      return false;
    }
    return true;
  }
  bool operator!=(const PINFDigitalInputOutput_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PINFDigitalInputOutput_

// alias to use template instance with default allocator
using PINFDigitalInputOutput =
  asystr2_interface::msg::PINFDigitalInputOutput_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__PINF_DIGITAL_INPUT_OUTPUT__STRUCT_HPP_
