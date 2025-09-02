// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/EnableTINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_TINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_TINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/enable_tinf_digital_input_output__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_EnableTINFDigitalInputOutput_Request_tinf_digital_input_output
{
public:
  Init_EnableTINFDigitalInputOutput_Request_tinf_digital_input_output()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::EnableTINFDigitalInputOutput_Request tinf_digital_input_output(::asystr2_interface::srv::EnableTINFDigitalInputOutput_Request::_tinf_digital_input_output_type arg)
  {
    msg_.tinf_digital_input_output = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::EnableTINFDigitalInputOutput_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::EnableTINFDigitalInputOutput_Request>()
{
  return asystr2_interface::srv::builder::Init_EnableTINFDigitalInputOutput_Request_tinf_digital_input_output();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_EnableTINFDigitalInputOutput_Response_success
{
public:
  Init_EnableTINFDigitalInputOutput_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::EnableTINFDigitalInputOutput_Response success(::asystr2_interface::srv::EnableTINFDigitalInputOutput_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::EnableTINFDigitalInputOutput_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::EnableTINFDigitalInputOutput_Response>()
{
  return asystr2_interface::srv::builder::Init_EnableTINFDigitalInputOutput_Response_success();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_TINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_
