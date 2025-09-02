// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/Pose.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__POSE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_Pose_task_space_pose
{
public:
  explicit Init_Pose_task_space_pose(::asystr2_interface::msg::Pose & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::Pose task_space_pose(::asystr2_interface::msg::Pose::_task_space_pose_type arg)
  {
    msg_.task_space_pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::Pose msg_;
};

class Init_Pose_joint_space_pose
{
public:
  explicit Init_Pose_joint_space_pose(::asystr2_interface::msg::Pose & msg)
  : msg_(msg)
  {}
  Init_Pose_task_space_pose joint_space_pose(::asystr2_interface::msg::Pose::_joint_space_pose_type arg)
  {
    msg_.joint_space_pose = std::move(arg);
    return Init_Pose_task_space_pose(msg_);
  }

private:
  ::asystr2_interface::msg::Pose msg_;
};

class Init_Pose_label
{
public:
  explicit Init_Pose_label(::asystr2_interface::msg::Pose & msg)
  : msg_(msg)
  {}
  Init_Pose_joint_space_pose label(::asystr2_interface::msg::Pose::_label_type arg)
  {
    msg_.label = std::move(arg);
    return Init_Pose_joint_space_pose(msg_);
  }

private:
  ::asystr2_interface::msg::Pose msg_;
};

class Init_Pose_tag
{
public:
  explicit Init_Pose_tag(::asystr2_interface::msg::Pose & msg)
  : msg_(msg)
  {}
  Init_Pose_label tag(::asystr2_interface::msg::Pose::_tag_type arg)
  {
    msg_.tag = std::move(arg);
    return Init_Pose_label(msg_);
  }

private:
  ::asystr2_interface::msg::Pose msg_;
};

class Init_Pose_uid
{
public:
  Init_Pose_uid()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Pose_tag uid(::asystr2_interface::msg::Pose::_uid_type arg)
  {
    msg_.uid = std::move(arg);
    return Init_Pose_tag(msg_);
  }

private:
  ::asystr2_interface::msg::Pose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::Pose>()
{
  return asystr2_interface::msg::builder::Init_Pose_uid();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__POSE__BUILDER_HPP_
