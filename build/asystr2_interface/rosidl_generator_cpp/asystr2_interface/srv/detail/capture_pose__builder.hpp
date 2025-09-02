// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/CapturePose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/capture_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_CapturePose_Request_tag
{
public:
  Init_CapturePose_Request_tag()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::CapturePose_Request tag(::asystr2_interface::srv::CapturePose_Request::_tag_type arg)
  {
    msg_.tag = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::CapturePose_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::CapturePose_Request>()
{
  return asystr2_interface::srv::builder::Init_CapturePose_Request_tag();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_CapturePose_Response_success
{
public:
  explicit Init_CapturePose_Response_success(::asystr2_interface::srv::CapturePose_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::srv::CapturePose_Response success(::asystr2_interface::srv::CapturePose_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::CapturePose_Response msg_;
};

class Init_CapturePose_Response_message
{
public:
  Init_CapturePose_Response_message()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CapturePose_Response_success message(::asystr2_interface::srv::CapturePose_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_CapturePose_Response_success(msg_);
  }

private:
  ::asystr2_interface::srv::CapturePose_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::CapturePose_Response>()
{
  return asystr2_interface::srv::builder::Init_CapturePose_Response_message();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__CAPTURE_POSE__BUILDER_HPP_
