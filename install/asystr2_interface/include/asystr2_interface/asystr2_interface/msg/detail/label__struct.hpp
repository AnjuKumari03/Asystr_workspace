// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:msg/Label.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__STRUCT_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__msg__Label __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__msg__Label __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Label_
{
  using Type = Label_<ContainerAllocator>;

  explicit Label_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = "";
      this->number = 0l;
    }
  }

  explicit Label_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : type(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = "";
      this->number = 0l;
    }
  }

  // field types and members
  using _type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _type_type type;
  using _number_type =
    int32_t;
  _number_type number;

  // setters for named parameter idiom
  Type & set__type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->type = _arg;
    return *this;
  }
  Type & set__number(
    const int32_t & _arg)
  {
    this->number = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::msg::Label_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::msg::Label_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::msg::Label_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::msg::Label_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::Label_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::Label_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::msg::Label_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::msg::Label_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::msg::Label_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::msg::Label_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__msg__Label
    std::shared_ptr<asystr2_interface::msg::Label_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__msg__Label
    std::shared_ptr<asystr2_interface::msg::Label_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Label_ & other) const
  {
    if (this->type != other.type) {
      return false;
    }
    if (this->number != other.number) {
      return false;
    }
    return true;
  }
  bool operator!=(const Label_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Label_

// alias to use template instance with default allocator
using Label =
  asystr2_interface::msg::Label_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__STRUCT_HPP_
