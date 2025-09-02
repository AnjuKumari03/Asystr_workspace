// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/IsPendantInputTriggered.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__IS_PENDANT_INPUT_TRIGGERED__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__IS_PENDANT_INPUT_TRIGGERED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/is_pendant_input_triggered__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_IsPendantInputTriggered_Request_pendant_button_name
{
public:
  Init_IsPendantInputTriggered_Request_pendant_button_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::IsPendantInputTriggered_Request pendant_button_name(::asystr2_interface::srv::IsPendantInputTriggered_Request::_pendant_button_name_type arg)
  {
    msg_.pendant_button_name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::IsPendantInputTriggered_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::IsPendantInputTriggered_Request>()
{
  return asystr2_interface::srv::builder::Init_IsPendantInputTriggered_Request_pendant_button_name();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_IsPendantInputTriggered_Response_success
{
public:
  Init_IsPendantInputTriggered_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::IsPendantInputTriggered_Response success(::asystr2_interface::srv::IsPendantInputTriggered_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::IsPendantInputTriggered_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::IsPendantInputTriggered_Response>()
{
  return asystr2_interface::srv::builder::Init_IsPendantInputTriggered_Response_success();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__IS_PENDANT_INPUT_TRIGGERED__BUILDER_HPP_
