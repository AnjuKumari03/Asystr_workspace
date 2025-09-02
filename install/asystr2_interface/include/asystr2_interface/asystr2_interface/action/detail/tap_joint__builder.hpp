// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/TapJoint.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__TAP_JOINT__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__TAP_JOINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/tap_joint__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapJoint_Goal_tap_angle
{
public:
  explicit Init_TapJoint_Goal_tap_angle(::asystr2_interface::action::TapJoint_Goal & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapJoint_Goal tap_angle(::asystr2_interface::action::TapJoint_Goal::_tap_angle_type arg)
  {
    msg_.tap_angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_Goal msg_;
};

class Init_TapJoint_Goal_joint_number
{
public:
  Init_TapJoint_Goal_joint_number()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapJoint_Goal_tap_angle joint_number(::asystr2_interface::action::TapJoint_Goal::_joint_number_type arg)
  {
    msg_.joint_number = std::move(arg);
    return Init_TapJoint_Goal_tap_angle(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapJoint_Goal>()
{
  return asystr2_interface::action::builder::Init_TapJoint_Goal_joint_number();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapJoint_Result_joint_angle
{
public:
  explicit Init_TapJoint_Result_joint_angle(::asystr2_interface::action::TapJoint_Result & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapJoint_Result joint_angle(::asystr2_interface::action::TapJoint_Result::_joint_angle_type arg)
  {
    msg_.joint_angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_Result msg_;
};

class Init_TapJoint_Result_success
{
public:
  Init_TapJoint_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapJoint_Result_joint_angle success(::asystr2_interface::action::TapJoint_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_TapJoint_Result_joint_angle(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapJoint_Result>()
{
  return asystr2_interface::action::builder::Init_TapJoint_Result_success();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapJoint_Feedback_joint_angle
{
public:
  Init_TapJoint_Feedback_joint_angle()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::TapJoint_Feedback joint_angle(::asystr2_interface::action::TapJoint_Feedback::_joint_angle_type arg)
  {
    msg_.joint_angle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapJoint_Feedback>()
{
  return asystr2_interface::action::builder::Init_TapJoint_Feedback_joint_angle();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapJoint_SendGoal_Request_goal
{
public:
  explicit Init_TapJoint_SendGoal_Request_goal(::asystr2_interface::action::TapJoint_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapJoint_SendGoal_Request goal(::asystr2_interface::action::TapJoint_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_SendGoal_Request msg_;
};

class Init_TapJoint_SendGoal_Request_goal_id
{
public:
  Init_TapJoint_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapJoint_SendGoal_Request_goal goal_id(::asystr2_interface::action::TapJoint_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TapJoint_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapJoint_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_TapJoint_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapJoint_SendGoal_Response_stamp
{
public:
  explicit Init_TapJoint_SendGoal_Response_stamp(::asystr2_interface::action::TapJoint_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapJoint_SendGoal_Response stamp(::asystr2_interface::action::TapJoint_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_SendGoal_Response msg_;
};

class Init_TapJoint_SendGoal_Response_accepted
{
public:
  Init_TapJoint_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapJoint_SendGoal_Response_stamp accepted(::asystr2_interface::action::TapJoint_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_TapJoint_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapJoint_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_TapJoint_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapJoint_GetResult_Request_goal_id
{
public:
  Init_TapJoint_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::TapJoint_GetResult_Request goal_id(::asystr2_interface::action::TapJoint_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapJoint_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_TapJoint_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapJoint_GetResult_Response_result
{
public:
  explicit Init_TapJoint_GetResult_Response_result(::asystr2_interface::action::TapJoint_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapJoint_GetResult_Response result(::asystr2_interface::action::TapJoint_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_GetResult_Response msg_;
};

class Init_TapJoint_GetResult_Response_status
{
public:
  Init_TapJoint_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapJoint_GetResult_Response_result status(::asystr2_interface::action::TapJoint_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_TapJoint_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapJoint_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_TapJoint_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapJoint_FeedbackMessage_feedback
{
public:
  explicit Init_TapJoint_FeedbackMessage_feedback(::asystr2_interface::action::TapJoint_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapJoint_FeedbackMessage feedback(::asystr2_interface::action::TapJoint_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_FeedbackMessage msg_;
};

class Init_TapJoint_FeedbackMessage_goal_id
{
public:
  Init_TapJoint_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapJoint_FeedbackMessage_feedback goal_id(::asystr2_interface::action::TapJoint_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TapJoint_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::TapJoint_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapJoint_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_TapJoint_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__TAP_JOINT__BUILDER_HPP_
