// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/Temporal.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/temporal__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_Temporal_temporal_state
{
public:
  Init_Temporal_temporal_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::msg::Temporal temporal_state(::asystr2_interface::msg::Temporal::_temporal_state_type arg)
  {
    msg_.temporal_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::Temporal msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::Temporal>()
{
  return asystr2_interface::msg::builder::Init_Temporal_temporal_state();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__TEMPORAL__BUILDER_HPP_
