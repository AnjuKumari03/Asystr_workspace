// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/PINFSafetyInput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_INPUT__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_INPUT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/pinf_safety_input__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_PINFSafetyInput_safety_input_2
{
public:
  explicit Init_PINFSafetyInput_safety_input_2(::asystr2_interface::msg::PINFSafetyInput & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::PINFSafetyInput safety_input_2(::asystr2_interface::msg::PINFSafetyInput::_safety_input_2_type arg)
  {
    msg_.safety_input_2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::PINFSafetyInput msg_;
};

class Init_PINFSafetyInput_safety_input_1
{
public:
  Init_PINFSafetyInput_safety_input_1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PINFSafetyInput_safety_input_2 safety_input_1(::asystr2_interface::msg::PINFSafetyInput::_safety_input_1_type arg)
  {
    msg_.safety_input_1 = std::move(arg);
    return Init_PINFSafetyInput_safety_input_2(msg_);
  }

private:
  ::asystr2_interface::msg::PINFSafetyInput msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::PINFSafetyInput>()
{
  return asystr2_interface::msg::builder::Init_PINFSafetyInput_safety_input_1();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_INPUT__BUILDER_HPP_
