// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/GetTransform.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/get_transform__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_GetTransform_Request_target_frame
{
public:
  explicit Init_GetTransform_Request_target_frame(::asystr2_interface::srv::GetTransform_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::srv::GetTransform_Request target_frame(::asystr2_interface::srv::GetTransform_Request::_target_frame_type arg)
  {
    msg_.target_frame = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::GetTransform_Request msg_;
};

class Init_GetTransform_Request_source_frame
{
public:
  Init_GetTransform_Request_source_frame()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetTransform_Request_target_frame source_frame(::asystr2_interface::srv::GetTransform_Request::_source_frame_type arg)
  {
    msg_.source_frame = std::move(arg);
    return Init_GetTransform_Request_target_frame(msg_);
  }

private:
  ::asystr2_interface::srv::GetTransform_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::GetTransform_Request>()
{
  return asystr2_interface::srv::builder::Init_GetTransform_Request_source_frame();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_GetTransform_Response_message
{
public:
  explicit Init_GetTransform_Response_message(::asystr2_interface::srv::GetTransform_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::srv::GetTransform_Response message(::asystr2_interface::srv::GetTransform_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::GetTransform_Response msg_;
};

class Init_GetTransform_Response_success
{
public:
  explicit Init_GetTransform_Response_success(::asystr2_interface::srv::GetTransform_Response & msg)
  : msg_(msg)
  {}
  Init_GetTransform_Response_message success(::asystr2_interface::srv::GetTransform_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_GetTransform_Response_message(msg_);
  }

private:
  ::asystr2_interface::srv::GetTransform_Response msg_;
};

class Init_GetTransform_Response_transform
{
public:
  Init_GetTransform_Response_transform()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GetTransform_Response_success transform(::asystr2_interface::srv::GetTransform_Response::_transform_type arg)
  {
    msg_.transform = std::move(arg);
    return Init_GetTransform_Response_success(msg_);
  }

private:
  ::asystr2_interface::srv::GetTransform_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::GetTransform_Response>()
{
  return asystr2_interface::srv::builder::Init_GetTransform_Response_transform();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__GET_TRANSFORM__BUILDER_HPP_
