// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/StepFlange.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/step_flange__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_StepFlange_Goal_delyaw
{
public:
  explicit Init_StepFlange_Goal_delyaw(::asystr2_interface::action::StepFlange_Goal & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::StepFlange_Goal delyaw(::asystr2_interface::action::StepFlange_Goal::_delyaw_type arg)
  {
    msg_.delyaw = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Goal msg_;
};

class Init_StepFlange_Goal_delpitch
{
public:
  explicit Init_StepFlange_Goal_delpitch(::asystr2_interface::action::StepFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_StepFlange_Goal_delyaw delpitch(::asystr2_interface::action::StepFlange_Goal::_delpitch_type arg)
  {
    msg_.delpitch = std::move(arg);
    return Init_StepFlange_Goal_delyaw(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Goal msg_;
};

class Init_StepFlange_Goal_delroll
{
public:
  explicit Init_StepFlange_Goal_delroll(::asystr2_interface::action::StepFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_StepFlange_Goal_delpitch delroll(::asystr2_interface::action::StepFlange_Goal::_delroll_type arg)
  {
    msg_.delroll = std::move(arg);
    return Init_StepFlange_Goal_delpitch(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Goal msg_;
};

class Init_StepFlange_Goal_delz
{
public:
  explicit Init_StepFlange_Goal_delz(::asystr2_interface::action::StepFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_StepFlange_Goal_delroll delz(::asystr2_interface::action::StepFlange_Goal::_delz_type arg)
  {
    msg_.delz = std::move(arg);
    return Init_StepFlange_Goal_delroll(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Goal msg_;
};

class Init_StepFlange_Goal_dely
{
public:
  explicit Init_StepFlange_Goal_dely(::asystr2_interface::action::StepFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_StepFlange_Goal_delz dely(::asystr2_interface::action::StepFlange_Goal::_dely_type arg)
  {
    msg_.dely = std::move(arg);
    return Init_StepFlange_Goal_delz(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Goal msg_;
};

class Init_StepFlange_Goal_delx
{
public:
  explicit Init_StepFlange_Goal_delx(::asystr2_interface::action::StepFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_StepFlange_Goal_dely delx(::asystr2_interface::action::StepFlange_Goal::_delx_type arg)
  {
    msg_.delx = std::move(arg);
    return Init_StepFlange_Goal_dely(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Goal msg_;
};

class Init_StepFlange_Goal_motion_type
{
public:
  Init_StepFlange_Goal_motion_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StepFlange_Goal_delx motion_type(::asystr2_interface::action::StepFlange_Goal::_motion_type_type arg)
  {
    msg_.motion_type = std::move(arg);
    return Init_StepFlange_Goal_delx(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::StepFlange_Goal>()
{
  return asystr2_interface::action::builder::Init_StepFlange_Goal_motion_type();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_StepFlange_Result_status
{
public:
  Init_StepFlange_Result_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::StepFlange_Result status(::asystr2_interface::action::StepFlange_Result::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::StepFlange_Result>()
{
  return asystr2_interface::action::builder::Init_StepFlange_Result_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_StepFlange_Feedback_current_position
{
public:
  Init_StepFlange_Feedback_current_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::StepFlange_Feedback current_position(::asystr2_interface::action::StepFlange_Feedback::_current_position_type arg)
  {
    msg_.current_position = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::StepFlange_Feedback>()
{
  return asystr2_interface::action::builder::Init_StepFlange_Feedback_current_position();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_StepFlange_SendGoal_Request_goal
{
public:
  explicit Init_StepFlange_SendGoal_Request_goal(::asystr2_interface::action::StepFlange_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::StepFlange_SendGoal_Request goal(::asystr2_interface::action::StepFlange_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_SendGoal_Request msg_;
};

class Init_StepFlange_SendGoal_Request_goal_id
{
public:
  Init_StepFlange_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StepFlange_SendGoal_Request_goal goal_id(::asystr2_interface::action::StepFlange_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_StepFlange_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::StepFlange_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_StepFlange_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_StepFlange_SendGoal_Response_stamp
{
public:
  explicit Init_StepFlange_SendGoal_Response_stamp(::asystr2_interface::action::StepFlange_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::StepFlange_SendGoal_Response stamp(::asystr2_interface::action::StepFlange_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_SendGoal_Response msg_;
};

class Init_StepFlange_SendGoal_Response_accepted
{
public:
  Init_StepFlange_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StepFlange_SendGoal_Response_stamp accepted(::asystr2_interface::action::StepFlange_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_StepFlange_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::StepFlange_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_StepFlange_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_StepFlange_GetResult_Request_goal_id
{
public:
  Init_StepFlange_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::StepFlange_GetResult_Request goal_id(::asystr2_interface::action::StepFlange_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::StepFlange_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_StepFlange_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_StepFlange_GetResult_Response_result
{
public:
  explicit Init_StepFlange_GetResult_Response_result(::asystr2_interface::action::StepFlange_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::StepFlange_GetResult_Response result(::asystr2_interface::action::StepFlange_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_GetResult_Response msg_;
};

class Init_StepFlange_GetResult_Response_status
{
public:
  Init_StepFlange_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StepFlange_GetResult_Response_result status(::asystr2_interface::action::StepFlange_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_StepFlange_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::StepFlange_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_StepFlange_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_StepFlange_FeedbackMessage_feedback
{
public:
  explicit Init_StepFlange_FeedbackMessage_feedback(::asystr2_interface::action::StepFlange_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::StepFlange_FeedbackMessage feedback(::asystr2_interface::action::StepFlange_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_FeedbackMessage msg_;
};

class Init_StepFlange_FeedbackMessage_goal_id
{
public:
  Init_StepFlange_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StepFlange_FeedbackMessage_feedback goal_id(::asystr2_interface::action::StepFlange_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_StepFlange_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::StepFlange_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::StepFlange_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_StepFlange_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__BUILDER_HPP_
