// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/PlanFlangeMotion.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_FLANGE_MOTION__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_FLANGE_MOTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/plan_flange_motion__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_PlanFlangeMotion_Request_file_name
{
public:
  explicit Init_PlanFlangeMotion_Request_file_name(::asystr2_interface::srv::PlanFlangeMotion_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::srv::PlanFlangeMotion_Request file_name(::asystr2_interface::srv::PlanFlangeMotion_Request::_file_name_type arg)
  {
    msg_.file_name = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::PlanFlangeMotion_Request msg_;
};

class Init_PlanFlangeMotion_Request_pose
{
public:
  explicit Init_PlanFlangeMotion_Request_pose(::asystr2_interface::srv::PlanFlangeMotion_Request & msg)
  : msg_(msg)
  {}
  Init_PlanFlangeMotion_Request_file_name pose(::asystr2_interface::srv::PlanFlangeMotion_Request::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_PlanFlangeMotion_Request_file_name(msg_);
  }

private:
  ::asystr2_interface::srv::PlanFlangeMotion_Request msg_;
};

class Init_PlanFlangeMotion_Request_traj_type
{
public:
  explicit Init_PlanFlangeMotion_Request_traj_type(::asystr2_interface::srv::PlanFlangeMotion_Request & msg)
  : msg_(msg)
  {}
  Init_PlanFlangeMotion_Request_pose traj_type(::asystr2_interface::srv::PlanFlangeMotion_Request::_traj_type_type arg)
  {
    msg_.traj_type = std::move(arg);
    return Init_PlanFlangeMotion_Request_pose(msg_);
  }

private:
  ::asystr2_interface::srv::PlanFlangeMotion_Request msg_;
};

class Init_PlanFlangeMotion_Request_planner_type
{
public:
  explicit Init_PlanFlangeMotion_Request_planner_type(::asystr2_interface::srv::PlanFlangeMotion_Request & msg)
  : msg_(msg)
  {}
  Init_PlanFlangeMotion_Request_traj_type planner_type(::asystr2_interface::srv::PlanFlangeMotion_Request::_planner_type_type arg)
  {
    msg_.planner_type = std::move(arg);
    return Init_PlanFlangeMotion_Request_traj_type(msg_);
  }

private:
  ::asystr2_interface::srv::PlanFlangeMotion_Request msg_;
};

class Init_PlanFlangeMotion_Request_motion_type
{
public:
  Init_PlanFlangeMotion_Request_motion_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PlanFlangeMotion_Request_planner_type motion_type(::asystr2_interface::srv::PlanFlangeMotion_Request::_motion_type_type arg)
  {
    msg_.motion_type = std::move(arg);
    return Init_PlanFlangeMotion_Request_planner_type(msg_);
  }

private:
  ::asystr2_interface::srv::PlanFlangeMotion_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::PlanFlangeMotion_Request>()
{
  return asystr2_interface::srv::builder::Init_PlanFlangeMotion_Request_motion_type();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_PlanFlangeMotion_Response_success
{
public:
  Init_PlanFlangeMotion_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::srv::PlanFlangeMotion_Response success(::asystr2_interface::srv::PlanFlangeMotion_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::PlanFlangeMotion_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::PlanFlangeMotion_Response>()
{
  return asystr2_interface::srv::builder::Init_PlanFlangeMotion_Response_success();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__PLAN_FLANGE_MOTION__BUILDER_HPP_
