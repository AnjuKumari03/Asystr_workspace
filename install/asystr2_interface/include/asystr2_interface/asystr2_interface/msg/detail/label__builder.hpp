// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/Label.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/label__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_Label_number
{
public:
  explicit Init_Label_number(::asystr2_interface::msg::Label & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::Label number(::asystr2_interface::msg::Label::_number_type arg)
  {
    msg_.number = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::Label msg_;
};

class Init_Label_type
{
public:
  Init_Label_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Label_number type(::asystr2_interface::msg::Label::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_Label_number(msg_);
  }

private:
  ::asystr2_interface::msg::Label msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::Label>()
{
  return asystr2_interface::msg::builder::Init_Label_type();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__LABEL__BUILDER_HPP_
