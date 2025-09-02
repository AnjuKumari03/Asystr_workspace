// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/PINFSafetyOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/pinf_safety_output__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_PINFSafetyOutput_safety_output_2
{
public:
  explicit Init_PINFSafetyOutput_safety_output_2(::asystr2_interface::msg::PINFSafetyOutput & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::PINFSafetyOutput safety_output_2(::asystr2_interface::msg::PINFSafetyOutput::_safety_output_2_type arg)
  {
    msg_.safety_output_2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::PINFSafetyOutput msg_;
};

class Init_PINFSafetyOutput_safety_output_1
{
public:
  Init_PINFSafetyOutput_safety_output_1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PINFSafetyOutput_safety_output_2 safety_output_1(::asystr2_interface::msg::PINFSafetyOutput::_safety_output_1_type arg)
  {
    msg_.safety_output_1 = std::move(arg);
    return Init_PINFSafetyOutput_safety_output_2(msg_);
  }

private:
  ::asystr2_interface::msg::PINFSafetyOutput msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::PINFSafetyOutput>()
{
  return asystr2_interface::msg::builder::Init_PINFSafetyOutput_safety_output_1();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__PINF_SAFETY_OUTPUT__BUILDER_HPP_
