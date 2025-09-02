// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/GenerateTrajectory.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__GENERATE_TRAJECTORY__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__GENERATE_TRAJECTORY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/generate_trajectory__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_GenerateTrajectory_Request_generate_asystr_trajectory
{
public:
  explicit Init_GenerateTrajectory_Request_generate_asystr_trajectory(::asystr2_interface::srv::GenerateTrajectory_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::srv::GenerateTrajectory_Request generate_asystr_trajectory(::asystr2_interface::srv::GenerateTrajectory_Request::_generate_asystr_trajectory_type arg)
  {
    msg_.generate_asystr_trajectory = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::GenerateTrajectory_Request msg_;
};

class Init_GenerateTrajectory_Request_generate_moveit_trajectory
{
public:
  Init_GenerateTrajectory_Request_generate_moveit_trajectory()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GenerateTrajectory_Request_generate_asystr_trajectory generate_moveit_trajectory(::asystr2_interface::srv::GenerateTrajectory_Request::_generate_moveit_trajectory_type arg)
  {
    msg_.generate_moveit_trajectory = std::move(arg);
    return Init_GenerateTrajectory_Request_generate_asystr_trajectory(msg_);
  }

private:
  ::asystr2_interface::srv::GenerateTrajectory_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::GenerateTrajectory_Request>()
{
  return asystr2_interface::srv::builder::Init_GenerateTrajectory_Request_generate_moveit_trajectory();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_GenerateTrajectory_Response_success
{
public:
  Init_GenerateTrajectory_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::GenerateTrajectory_Response success(::asystr2_interface::srv::GenerateTrajectory_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::GenerateTrajectory_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::GenerateTrajectory_Response>()
{
  return asystr2_interface::srv::builder::Init_GenerateTrajectory_Response_success();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__GENERATE_TRAJECTORY__BUILDER_HPP_
