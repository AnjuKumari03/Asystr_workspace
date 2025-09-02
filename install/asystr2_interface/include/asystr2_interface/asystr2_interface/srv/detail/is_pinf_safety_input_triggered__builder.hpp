// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/IsPINFSafetyInputTriggered.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__IS_PINF_SAFETY_INPUT_TRIGGERED__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__IS_PINF_SAFETY_INPUT_TRIGGERED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/is_pinf_safety_input_triggered__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_IsPINFSafetyInputTriggered_Request_safety_input_pin_state
{
public:
  explicit Init_IsPINFSafetyInputTriggered_Request_safety_input_pin_state(::asystr2_interface::srv::IsPINFSafetyInputTriggered_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::srv::IsPINFSafetyInputTriggered_Request safety_input_pin_state(::asystr2_interface::srv::IsPINFSafetyInputTriggered_Request::_safety_input_pin_state_type arg)
  {
    msg_.safety_input_pin_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::IsPINFSafetyInputTriggered_Request msg_;
};

class Init_IsPINFSafetyInputTriggered_Request_safety_input_pin
{
public:
  Init_IsPINFSafetyInputTriggered_Request_safety_input_pin()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_IsPINFSafetyInputTriggered_Request_safety_input_pin_state safety_input_pin(::asystr2_interface::srv::IsPINFSafetyInputTriggered_Request::_safety_input_pin_type arg)
  {
    msg_.safety_input_pin = std::move(arg);
    return Init_IsPINFSafetyInputTriggered_Request_safety_input_pin_state(msg_);
  }

private:
  ::asystr2_interface::srv::IsPINFSafetyInputTriggered_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::IsPINFSafetyInputTriggered_Request>()
{
  return asystr2_interface::srv::builder::Init_IsPINFSafetyInputTriggered_Request_safety_input_pin();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_IsPINFSafetyInputTriggered_Response_success
{
public:
  Init_IsPINFSafetyInputTriggered_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::IsPINFSafetyInputTriggered_Response success(::asystr2_interface::srv::IsPINFSafetyInputTriggered_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::IsPINFSafetyInputTriggered_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::IsPINFSafetyInputTriggered_Response>()
{
  return asystr2_interface::srv::builder::Init_IsPINFSafetyInputTriggered_Response_success();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__IS_PINF_SAFETY_INPUT_TRIGGERED__BUILDER_HPP_
