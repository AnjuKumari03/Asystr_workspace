// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/RobotStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/robot_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_RobotStatus_extended_ljoint_3_status
{
public:
  explicit Init_RobotStatus_extended_ljoint_3_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::RobotStatus extended_ljoint_3_status(::asystr2_interface::msg::RobotStatus::_extended_ljoint_3_status_type arg)
  {
    msg_.extended_ljoint_3_status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_ljoint_3_status
{
public:
  explicit Init_RobotStatus_ljoint_3_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_ljoint_3_status ljoint_3_status(::asystr2_interface::msg::RobotStatus::_ljoint_3_status_type arg)
  {
    msg_.ljoint_3_status = std::move(arg);
    return Init_RobotStatus_extended_ljoint_3_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_extended_joint_6_status
{
public:
  explicit Init_RobotStatus_extended_joint_6_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_ljoint_3_status extended_joint_6_status(::asystr2_interface::msg::RobotStatus::_extended_joint_6_status_type arg)
  {
    msg_.extended_joint_6_status = std::move(arg);
    return Init_RobotStatus_ljoint_3_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_joint_6_status
{
public:
  explicit Init_RobotStatus_joint_6_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_joint_6_status joint_6_status(::asystr2_interface::msg::RobotStatus::_joint_6_status_type arg)
  {
    msg_.joint_6_status = std::move(arg);
    return Init_RobotStatus_extended_joint_6_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_extended_joint_5_status
{
public:
  explicit Init_RobotStatus_extended_joint_5_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_joint_6_status extended_joint_5_status(::asystr2_interface::msg::RobotStatus::_extended_joint_5_status_type arg)
  {
    msg_.extended_joint_5_status = std::move(arg);
    return Init_RobotStatus_joint_6_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_joint_5_status
{
public:
  explicit Init_RobotStatus_joint_5_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_joint_5_status joint_5_status(::asystr2_interface::msg::RobotStatus::_joint_5_status_type arg)
  {
    msg_.joint_5_status = std::move(arg);
    return Init_RobotStatus_extended_joint_5_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_extended_ljoint_2_status
{
public:
  explicit Init_RobotStatus_extended_ljoint_2_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_joint_5_status extended_ljoint_2_status(::asystr2_interface::msg::RobotStatus::_extended_ljoint_2_status_type arg)
  {
    msg_.extended_ljoint_2_status = std::move(arg);
    return Init_RobotStatus_joint_5_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_ljoint_2_status
{
public:
  explicit Init_RobotStatus_ljoint_2_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_ljoint_2_status ljoint_2_status(::asystr2_interface::msg::RobotStatus::_ljoint_2_status_type arg)
  {
    msg_.ljoint_2_status = std::move(arg);
    return Init_RobotStatus_extended_ljoint_2_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_extended_joint_4_status
{
public:
  explicit Init_RobotStatus_extended_joint_4_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_ljoint_2_status extended_joint_4_status(::asystr2_interface::msg::RobotStatus::_extended_joint_4_status_type arg)
  {
    msg_.extended_joint_4_status = std::move(arg);
    return Init_RobotStatus_ljoint_2_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_joint_4_status
{
public:
  explicit Init_RobotStatus_joint_4_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_joint_4_status joint_4_status(::asystr2_interface::msg::RobotStatus::_joint_4_status_type arg)
  {
    msg_.joint_4_status = std::move(arg);
    return Init_RobotStatus_extended_joint_4_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_extended_joint_3_status
{
public:
  explicit Init_RobotStatus_extended_joint_3_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_joint_4_status extended_joint_3_status(::asystr2_interface::msg::RobotStatus::_extended_joint_3_status_type arg)
  {
    msg_.extended_joint_3_status = std::move(arg);
    return Init_RobotStatus_joint_4_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_joint_3_status
{
public:
  explicit Init_RobotStatus_joint_3_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_joint_3_status joint_3_status(::asystr2_interface::msg::RobotStatus::_joint_3_status_type arg)
  {
    msg_.joint_3_status = std::move(arg);
    return Init_RobotStatus_extended_joint_3_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_extended_ljoint_1_status
{
public:
  explicit Init_RobotStatus_extended_ljoint_1_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_joint_3_status extended_ljoint_1_status(::asystr2_interface::msg::RobotStatus::_extended_ljoint_1_status_type arg)
  {
    msg_.extended_ljoint_1_status = std::move(arg);
    return Init_RobotStatus_joint_3_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_ljoint_1_status
{
public:
  explicit Init_RobotStatus_ljoint_1_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_ljoint_1_status ljoint_1_status(::asystr2_interface::msg::RobotStatus::_ljoint_1_status_type arg)
  {
    msg_.ljoint_1_status = std::move(arg);
    return Init_RobotStatus_extended_ljoint_1_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_extended_joint_2_status
{
public:
  explicit Init_RobotStatus_extended_joint_2_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_ljoint_1_status extended_joint_2_status(::asystr2_interface::msg::RobotStatus::_extended_joint_2_status_type arg)
  {
    msg_.extended_joint_2_status = std::move(arg);
    return Init_RobotStatus_ljoint_1_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_joint_2_status
{
public:
  explicit Init_RobotStatus_joint_2_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_joint_2_status joint_2_status(::asystr2_interface::msg::RobotStatus::_joint_2_status_type arg)
  {
    msg_.joint_2_status = std::move(arg);
    return Init_RobotStatus_extended_joint_2_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_extended_joint_1_status
{
public:
  explicit Init_RobotStatus_extended_joint_1_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_joint_2_status extended_joint_1_status(::asystr2_interface::msg::RobotStatus::_extended_joint_1_status_type arg)
  {
    msg_.extended_joint_1_status = std::move(arg);
    return Init_RobotStatus_joint_2_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_joint_1_status
{
public:
  explicit Init_RobotStatus_joint_1_status(::asystr2_interface::msg::RobotStatus & msg)
  : msg_(msg)
  {}
  Init_RobotStatus_extended_joint_1_status joint_1_status(::asystr2_interface::msg::RobotStatus::_joint_1_status_type arg)
  {
    msg_.joint_1_status = std::move(arg);
    return Init_RobotStatus_extended_joint_1_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

class Init_RobotStatus_motion_done_flag
{
public:
  Init_RobotStatus_motion_done_flag()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_RobotStatus_joint_1_status motion_done_flag(::asystr2_interface::msg::RobotStatus::_motion_done_flag_type arg)
  {
    msg_.motion_done_flag = std::move(arg);
    return Init_RobotStatus_joint_1_status(msg_);
  }

private:
  ::asystr2_interface::msg::RobotStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::RobotStatus>()
{
  return asystr2_interface::msg::builder::Init_RobotStatus_motion_done_flag();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__ROBOT_STATUS__BUILDER_HPP_
