// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/ConfigPINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__CONFIG_PINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__CONFIG_PINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/config_pinf_digital_input_output__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_ConfigPINFDigitalInputOutput_Request_pinf_digital_input_output
{
public:
  Init_ConfigPINFDigitalInputOutput_Request_pinf_digital_input_output()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::ConfigPINFDigitalInputOutput_Request pinf_digital_input_output(::asystr2_interface::srv::ConfigPINFDigitalInputOutput_Request::_pinf_digital_input_output_type arg)
  {
    msg_.pinf_digital_input_output = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::ConfigPINFDigitalInputOutput_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::ConfigPINFDigitalInputOutput_Request>()
{
  return asystr2_interface::srv::builder::Init_ConfigPINFDigitalInputOutput_Request_pinf_digital_input_output();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_ConfigPINFDigitalInputOutput_Response_success
{
public:
  Init_ConfigPINFDigitalInputOutput_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::ConfigPINFDigitalInputOutput_Response success(::asystr2_interface::srv::ConfigPINFDigitalInputOutput_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::ConfigPINFDigitalInputOutput_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::ConfigPINFDigitalInputOutput_Response>()
{
  return asystr2_interface::srv::builder::Init_ConfigPINFDigitalInputOutput_Response_success();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__CONFIG_PINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_
