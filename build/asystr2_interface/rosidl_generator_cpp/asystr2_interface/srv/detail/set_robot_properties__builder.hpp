// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:srv/SetRobotProperties.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__BUILDER_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/srv/detail/set_robot_properties__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace srv
{

namespace builder
{

class Init_SetRobotProperties_Request_max_radius
{
public:
  explicit Init_SetRobotProperties_Request_max_radius(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::srv::SetRobotProperties_Request max_radius(::asystr2_interface::srv::SetRobotProperties_Request::_max_radius_type arg)
  {
    msg_.max_radius = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_radius
{
public:
  explicit Init_SetRobotProperties_Request_min_radius(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_radius min_radius(::asystr2_interface::srv::SetRobotProperties_Request::_min_radius_type arg)
  {
    msg_.min_radius = std::move(arg);
    return Init_SetRobotProperties_Request_max_radius(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_end_effector_jerk
{
public:
  explicit Init_SetRobotProperties_Request_max_end_effector_jerk(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_radius max_end_effector_jerk(::asystr2_interface::srv::SetRobotProperties_Request::_max_end_effector_jerk_type arg)
  {
    msg_.max_end_effector_jerk = std::move(arg);
    return Init_SetRobotProperties_Request_min_radius(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_end_effector_acc
{
public:
  explicit Init_SetRobotProperties_Request_max_end_effector_acc(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_end_effector_jerk max_end_effector_acc(::asystr2_interface::srv::SetRobotProperties_Request::_max_end_effector_acc_type arg)
  {
    msg_.max_end_effector_acc = std::move(arg);
    return Init_SetRobotProperties_Request_max_end_effector_jerk(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_end_effector_vel
{
public:
  explicit Init_SetRobotProperties_Request_max_end_effector_vel(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_end_effector_acc max_end_effector_vel(::asystr2_interface::srv::SetRobotProperties_Request::_max_end_effector_vel_type arg)
  {
    msg_.max_end_effector_vel = std::move(arg);
    return Init_SetRobotProperties_Request_max_end_effector_acc(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_z
{
public:
  explicit Init_SetRobotProperties_Request_max_z(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_end_effector_vel max_z(::asystr2_interface::srv::SetRobotProperties_Request::_max_z_type arg)
  {
    msg_.max_z = std::move(arg);
    return Init_SetRobotProperties_Request_max_end_effector_vel(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_z
{
public:
  explicit Init_SetRobotProperties_Request_min_z(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_z min_z(::asystr2_interface::srv::SetRobotProperties_Request::_min_z_type arg)
  {
    msg_.min_z = std::move(arg);
    return Init_SetRobotProperties_Request_max_z(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_y
{
public:
  explicit Init_SetRobotProperties_Request_max_y(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_z max_y(::asystr2_interface::srv::SetRobotProperties_Request::_max_y_type arg)
  {
    msg_.max_y = std::move(arg);
    return Init_SetRobotProperties_Request_min_z(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_y
{
public:
  explicit Init_SetRobotProperties_Request_min_y(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_y min_y(::asystr2_interface::srv::SetRobotProperties_Request::_min_y_type arg)
  {
    msg_.min_y = std::move(arg);
    return Init_SetRobotProperties_Request_max_y(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_x
{
public:
  explicit Init_SetRobotProperties_Request_max_x(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_y max_x(::asystr2_interface::srv::SetRobotProperties_Request::_max_x_type arg)
  {
    msg_.max_x = std::move(arg);
    return Init_SetRobotProperties_Request_min_y(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_x
{
public:
  explicit Init_SetRobotProperties_Request_min_x(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_x min_x(::asystr2_interface::srv::SetRobotProperties_Request::_min_x_type arg)
  {
    msg_.min_x = std::move(arg);
    return Init_SetRobotProperties_Request_max_x(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_jerk_limit_j6
{
public:
  explicit Init_SetRobotProperties_Request_jerk_limit_j6(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_x jerk_limit_j6(::asystr2_interface::srv::SetRobotProperties_Request::_jerk_limit_j6_type arg)
  {
    msg_.jerk_limit_j6 = std::move(arg);
    return Init_SetRobotProperties_Request_min_x(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_acc_limit_j6
{
public:
  explicit Init_SetRobotProperties_Request_acc_limit_j6(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_jerk_limit_j6 acc_limit_j6(::asystr2_interface::srv::SetRobotProperties_Request::_acc_limit_j6_type arg)
  {
    msg_.acc_limit_j6 = std::move(arg);
    return Init_SetRobotProperties_Request_jerk_limit_j6(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_vel_limit_j6
{
public:
  explicit Init_SetRobotProperties_Request_vel_limit_j6(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_acc_limit_j6 vel_limit_j6(::asystr2_interface::srv::SetRobotProperties_Request::_vel_limit_j6_type arg)
  {
    msg_.vel_limit_j6 = std::move(arg);
    return Init_SetRobotProperties_Request_acc_limit_j6(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_j6
{
public:
  explicit Init_SetRobotProperties_Request_max_j6(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_vel_limit_j6 max_j6(::asystr2_interface::srv::SetRobotProperties_Request::_max_j6_type arg)
  {
    msg_.max_j6 = std::move(arg);
    return Init_SetRobotProperties_Request_vel_limit_j6(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_j6
{
public:
  explicit Init_SetRobotProperties_Request_min_j6(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_j6 min_j6(::asystr2_interface::srv::SetRobotProperties_Request::_min_j6_type arg)
  {
    msg_.min_j6 = std::move(arg);
    return Init_SetRobotProperties_Request_max_j6(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_jerk_limit_j5
{
public:
  explicit Init_SetRobotProperties_Request_jerk_limit_j5(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_j6 jerk_limit_j5(::asystr2_interface::srv::SetRobotProperties_Request::_jerk_limit_j5_type arg)
  {
    msg_.jerk_limit_j5 = std::move(arg);
    return Init_SetRobotProperties_Request_min_j6(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_acc_limit_j5
{
public:
  explicit Init_SetRobotProperties_Request_acc_limit_j5(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_jerk_limit_j5 acc_limit_j5(::asystr2_interface::srv::SetRobotProperties_Request::_acc_limit_j5_type arg)
  {
    msg_.acc_limit_j5 = std::move(arg);
    return Init_SetRobotProperties_Request_jerk_limit_j5(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_vel_limit_j5
{
public:
  explicit Init_SetRobotProperties_Request_vel_limit_j5(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_acc_limit_j5 vel_limit_j5(::asystr2_interface::srv::SetRobotProperties_Request::_vel_limit_j5_type arg)
  {
    msg_.vel_limit_j5 = std::move(arg);
    return Init_SetRobotProperties_Request_acc_limit_j5(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_j5
{
public:
  explicit Init_SetRobotProperties_Request_max_j5(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_vel_limit_j5 max_j5(::asystr2_interface::srv::SetRobotProperties_Request::_max_j5_type arg)
  {
    msg_.max_j5 = std::move(arg);
    return Init_SetRobotProperties_Request_vel_limit_j5(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_j5
{
public:
  explicit Init_SetRobotProperties_Request_min_j5(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_j5 min_j5(::asystr2_interface::srv::SetRobotProperties_Request::_min_j5_type arg)
  {
    msg_.min_j5 = std::move(arg);
    return Init_SetRobotProperties_Request_max_j5(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_jerk_limit_j4
{
public:
  explicit Init_SetRobotProperties_Request_jerk_limit_j4(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_j5 jerk_limit_j4(::asystr2_interface::srv::SetRobotProperties_Request::_jerk_limit_j4_type arg)
  {
    msg_.jerk_limit_j4 = std::move(arg);
    return Init_SetRobotProperties_Request_min_j5(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_acc_limit_j4
{
public:
  explicit Init_SetRobotProperties_Request_acc_limit_j4(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_jerk_limit_j4 acc_limit_j4(::asystr2_interface::srv::SetRobotProperties_Request::_acc_limit_j4_type arg)
  {
    msg_.acc_limit_j4 = std::move(arg);
    return Init_SetRobotProperties_Request_jerk_limit_j4(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_vel_limit_j4
{
public:
  explicit Init_SetRobotProperties_Request_vel_limit_j4(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_acc_limit_j4 vel_limit_j4(::asystr2_interface::srv::SetRobotProperties_Request::_vel_limit_j4_type arg)
  {
    msg_.vel_limit_j4 = std::move(arg);
    return Init_SetRobotProperties_Request_acc_limit_j4(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_j4
{
public:
  explicit Init_SetRobotProperties_Request_max_j4(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_vel_limit_j4 max_j4(::asystr2_interface::srv::SetRobotProperties_Request::_max_j4_type arg)
  {
    msg_.max_j4 = std::move(arg);
    return Init_SetRobotProperties_Request_vel_limit_j4(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_j4
{
public:
  explicit Init_SetRobotProperties_Request_min_j4(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_j4 min_j4(::asystr2_interface::srv::SetRobotProperties_Request::_min_j4_type arg)
  {
    msg_.min_j4 = std::move(arg);
    return Init_SetRobotProperties_Request_max_j4(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_jerk_limit_j3
{
public:
  explicit Init_SetRobotProperties_Request_jerk_limit_j3(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_j4 jerk_limit_j3(::asystr2_interface::srv::SetRobotProperties_Request::_jerk_limit_j3_type arg)
  {
    msg_.jerk_limit_j3 = std::move(arg);
    return Init_SetRobotProperties_Request_min_j4(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_acc_limit_j3
{
public:
  explicit Init_SetRobotProperties_Request_acc_limit_j3(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_jerk_limit_j3 acc_limit_j3(::asystr2_interface::srv::SetRobotProperties_Request::_acc_limit_j3_type arg)
  {
    msg_.acc_limit_j3 = std::move(arg);
    return Init_SetRobotProperties_Request_jerk_limit_j3(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_vel_limit_j3
{
public:
  explicit Init_SetRobotProperties_Request_vel_limit_j3(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_acc_limit_j3 vel_limit_j3(::asystr2_interface::srv::SetRobotProperties_Request::_vel_limit_j3_type arg)
  {
    msg_.vel_limit_j3 = std::move(arg);
    return Init_SetRobotProperties_Request_acc_limit_j3(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_j3
{
public:
  explicit Init_SetRobotProperties_Request_max_j3(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_vel_limit_j3 max_j3(::asystr2_interface::srv::SetRobotProperties_Request::_max_j3_type arg)
  {
    msg_.max_j3 = std::move(arg);
    return Init_SetRobotProperties_Request_vel_limit_j3(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_j3
{
public:
  explicit Init_SetRobotProperties_Request_min_j3(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_j3 min_j3(::asystr2_interface::srv::SetRobotProperties_Request::_min_j3_type arg)
  {
    msg_.min_j3 = std::move(arg);
    return Init_SetRobotProperties_Request_max_j3(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_jerk_limit_j2
{
public:
  explicit Init_SetRobotProperties_Request_jerk_limit_j2(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_j3 jerk_limit_j2(::asystr2_interface::srv::SetRobotProperties_Request::_jerk_limit_j2_type arg)
  {
    msg_.jerk_limit_j2 = std::move(arg);
    return Init_SetRobotProperties_Request_min_j3(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_acc_limit_j2
{
public:
  explicit Init_SetRobotProperties_Request_acc_limit_j2(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_jerk_limit_j2 acc_limit_j2(::asystr2_interface::srv::SetRobotProperties_Request::_acc_limit_j2_type arg)
  {
    msg_.acc_limit_j2 = std::move(arg);
    return Init_SetRobotProperties_Request_jerk_limit_j2(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_vel_limit_j2
{
public:
  explicit Init_SetRobotProperties_Request_vel_limit_j2(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_acc_limit_j2 vel_limit_j2(::asystr2_interface::srv::SetRobotProperties_Request::_vel_limit_j2_type arg)
  {
    msg_.vel_limit_j2 = std::move(arg);
    return Init_SetRobotProperties_Request_acc_limit_j2(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_j2
{
public:
  explicit Init_SetRobotProperties_Request_max_j2(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_vel_limit_j2 max_j2(::asystr2_interface::srv::SetRobotProperties_Request::_max_j2_type arg)
  {
    msg_.max_j2 = std::move(arg);
    return Init_SetRobotProperties_Request_vel_limit_j2(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_j2
{
public:
  explicit Init_SetRobotProperties_Request_min_j2(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_j2 min_j2(::asystr2_interface::srv::SetRobotProperties_Request::_min_j2_type arg)
  {
    msg_.min_j2 = std::move(arg);
    return Init_SetRobotProperties_Request_max_j2(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_jerk_limit_j1
{
public:
  explicit Init_SetRobotProperties_Request_jerk_limit_j1(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_j2 jerk_limit_j1(::asystr2_interface::srv::SetRobotProperties_Request::_jerk_limit_j1_type arg)
  {
    msg_.jerk_limit_j1 = std::move(arg);
    return Init_SetRobotProperties_Request_min_j2(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_acc_limit_j1
{
public:
  explicit Init_SetRobotProperties_Request_acc_limit_j1(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_jerk_limit_j1 acc_limit_j1(::asystr2_interface::srv::SetRobotProperties_Request::_acc_limit_j1_type arg)
  {
    msg_.acc_limit_j1 = std::move(arg);
    return Init_SetRobotProperties_Request_jerk_limit_j1(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_vel_limit_j1
{
public:
  explicit Init_SetRobotProperties_Request_vel_limit_j1(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_acc_limit_j1 vel_limit_j1(::asystr2_interface::srv::SetRobotProperties_Request::_vel_limit_j1_type arg)
  {
    msg_.vel_limit_j1 = std::move(arg);
    return Init_SetRobotProperties_Request_acc_limit_j1(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_max_j1
{
public:
  explicit Init_SetRobotProperties_Request_max_j1(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_vel_limit_j1 max_j1(::asystr2_interface::srv::SetRobotProperties_Request::_max_j1_type arg)
  {
    msg_.max_j1 = std::move(arg);
    return Init_SetRobotProperties_Request_vel_limit_j1(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_min_j1
{
public:
  explicit Init_SetRobotProperties_Request_min_j1(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_max_j1 min_j1(::asystr2_interface::srv::SetRobotProperties_Request::_min_j1_type arg)
  {
    msg_.min_j1 = std::move(arg);
    return Init_SetRobotProperties_Request_max_j1(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_gravity_parameter
{
public:
  explicit Init_SetRobotProperties_Request_gravity_parameter(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_min_j1 gravity_parameter(::asystr2_interface::srv::SetRobotProperties_Request::_gravity_parameter_type arg)
  {
    msg_.gravity_parameter = std::move(arg);
    return Init_SetRobotProperties_Request_min_j1(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_length_parameters
{
public:
  explicit Init_SetRobotProperties_Request_length_parameters(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_gravity_parameter length_parameters(::asystr2_interface::srv::SetRobotProperties_Request::_length_parameters_type arg)
  {
    msg_.length_parameters = std::move(arg);
    return Init_SetRobotProperties_Request_gravity_parameter(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_mass_parameters
{
public:
  explicit Init_SetRobotProperties_Request_mass_parameters(::asystr2_interface::srv::SetRobotProperties_Request & msg)
  : msg_(msg)
  {}
  Init_SetRobotProperties_Request_length_parameters mass_parameters(::asystr2_interface::srv::SetRobotProperties_Request::_mass_parameters_type arg)
  {
    msg_.mass_parameters = std::move(arg);
    return Init_SetRobotProperties_Request_length_parameters(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

class Init_SetRobotProperties_Request_dh_parameters
{
public:
  Init_SetRobotProperties_Request_dh_parameters()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetRobotProperties_Request_mass_parameters dh_parameters(::asystr2_interface::srv::SetRobotProperties_Request::_dh_parameters_type arg)
  {
    msg_.dh_parameters = std::move(arg);
    return Init_SetRobotProperties_Request_mass_parameters(msg_);
  }

private:
  ::asystr2_interface::srv::SetRobotProperties_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::SetRobotProperties_Request>()
{
  return asystr2_interface::srv::builder::Init_SetRobotProperties_Request_dh_parameters();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::srv::SetRobotProperties_Response>()
{
  return ::asystr2_interface::srv::SetRobotProperties_Response(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__SET_ROBOT_PROPERTIES__BUILDER_HPP_
