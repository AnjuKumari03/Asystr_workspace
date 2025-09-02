// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/IsTINFDigitalInputTriggered.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/is_tinf_digital_input_triggered__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_IsTINFDigitalInputTriggered_Request_digital_input_pin_state
{
public:
  explicit Init_IsTINFDigitalInputTriggered_Request_digital_input_pin_state(::asystr2_interface::srv::IsTINFDigitalInputTriggered_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::srv::IsTINFDigitalInputTriggered_Request digital_input_pin_state(::asystr2_interface::srv::IsTINFDigitalInputTriggered_Request::_digital_input_pin_state_type arg)
  {
    msg_.digital_input_pin_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::IsTINFDigitalInputTriggered_Request msg_;
};

class Init_IsTINFDigitalInputTriggered_Request_digital_input_pin
{
public:
  Init_IsTINFDigitalInputTriggered_Request_digital_input_pin()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_IsTINFDigitalInputTriggered_Request_digital_input_pin_state digital_input_pin(::asystr2_interface::srv::IsTINFDigitalInputTriggered_Request::_digital_input_pin_type arg)
  {
    msg_.digital_input_pin = std::move(arg);
    return Init_IsTINFDigitalInputTriggered_Request_digital_input_pin_state(msg_);
  }

private:
  ::asystr2_interface::srv::IsTINFDigitalInputTriggered_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::IsTINFDigitalInputTriggered_Request>()
{
  return asystr2_interface::srv::builder::Init_IsTINFDigitalInputTriggered_Request_digital_input_pin();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_IsTINFDigitalInputTriggered_Response_success
{
public:
  Init_IsTINFDigitalInputTriggered_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::IsTINFDigitalInputTriggered_Response success(::asystr2_interface::srv::IsTINFDigitalInputTriggered_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::IsTINFDigitalInputTriggered_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::IsTINFDigitalInputTriggered_Response>()
{
  return asystr2_interface::srv::builder::Init_IsTINFDigitalInputTriggered_Response_success();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__IS_TINF_DIGITAL_INPUT_TRIGGERED__BUILDER_HPP_
