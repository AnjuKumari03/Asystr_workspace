// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/Spatial.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/spatial__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_Spatial_tool_pose
{
public:
  explicit Init_Spatial_tool_pose(::asystr2_interface::msg::Spatial & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::Spatial tool_pose(::asystr2_interface::msg::Spatial::_tool_pose_type arg)
  {
    msg_.tool_pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::Spatial msg_;
};

class Init_Spatial_flange_pose
{
public:
  Init_Spatial_flange_pose()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Spatial_tool_pose flange_pose(::asystr2_interface::msg::Spatial::_flange_pose_type arg)
  {
    msg_.flange_pose = std::move(arg);
    return Init_Spatial_tool_pose(msg_);
  }

private:
  ::asystr2_interface::msg::Spatial msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::Spatial>()
{
  return asystr2_interface::msg::builder::Init_Spatial_flange_pose();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__SPATIAL__BUILDER_HPP_
