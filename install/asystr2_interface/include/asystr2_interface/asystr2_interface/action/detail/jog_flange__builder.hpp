// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/JogFlange.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__JOG_FLANGE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__JOG_FLANGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/jog_flange__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_JogFlange_Goal_jogtype
{
public:
  explicit Init_JogFlange_Goal_jogtype(::asystr2_interface::action::JogFlange_Goal & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::JogFlange_Goal jogtype(::asystr2_interface::action::JogFlange_Goal::_jogtype_type arg)
  {
    msg_.jogtype = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_Goal msg_;
};

class Init_JogFlange_Goal_direction
{
public:
  explicit Init_JogFlange_Goal_direction(::asystr2_interface::action::JogFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_JogFlange_Goal_jogtype direction(::asystr2_interface::action::JogFlange_Goal::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_JogFlange_Goal_jogtype(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_Goal msg_;
};

class Init_JogFlange_Goal_axis
{
public:
  explicit Init_JogFlange_Goal_axis(::asystr2_interface::action::JogFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_JogFlange_Goal_direction axis(::asystr2_interface::action::JogFlange_Goal::_axis_type arg)
  {
    msg_.axis = std::move(arg);
    return Init_JogFlange_Goal_direction(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_Goal msg_;
};

class Init_JogFlange_Goal_step_type
{
public:
  Init_JogFlange_Goal_step_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JogFlange_Goal_axis step_type(::asystr2_interface::action::JogFlange_Goal::_step_type_type arg)
  {
    msg_.step_type = std::move(arg);
    return Init_JogFlange_Goal_axis(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::JogFlange_Goal>()
{
  return asystr2_interface::action::builder::Init_JogFlange_Goal_step_type();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_JogFlange_Result_status
{
public:
  Init_JogFlange_Result_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::JogFlange_Result status(::asystr2_interface::action::JogFlange_Result::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::JogFlange_Result>()
{
  return asystr2_interface::action::builder::Init_JogFlange_Result_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_JogFlange_Feedback_current_position
{
public:
  Init_JogFlange_Feedback_current_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::JogFlange_Feedback current_position(::asystr2_interface::action::JogFlange_Feedback::_current_position_type arg)
  {
    msg_.current_position = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::JogFlange_Feedback>()
{
  return asystr2_interface::action::builder::Init_JogFlange_Feedback_current_position();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_JogFlange_SendGoal_Request_goal
{
public:
  explicit Init_JogFlange_SendGoal_Request_goal(::asystr2_interface::action::JogFlange_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::JogFlange_SendGoal_Request goal(::asystr2_interface::action::JogFlange_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_SendGoal_Request msg_;
};

class Init_JogFlange_SendGoal_Request_goal_id
{
public:
  Init_JogFlange_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JogFlange_SendGoal_Request_goal goal_id(::asystr2_interface::action::JogFlange_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_JogFlange_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::JogFlange_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_JogFlange_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_JogFlange_SendGoal_Response_stamp
{
public:
  explicit Init_JogFlange_SendGoal_Response_stamp(::asystr2_interface::action::JogFlange_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::JogFlange_SendGoal_Response stamp(::asystr2_interface::action::JogFlange_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_SendGoal_Response msg_;
};

class Init_JogFlange_SendGoal_Response_accepted
{
public:
  Init_JogFlange_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JogFlange_SendGoal_Response_stamp accepted(::asystr2_interface::action::JogFlange_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_JogFlange_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::JogFlange_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_JogFlange_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_JogFlange_GetResult_Request_goal_id
{
public:
  Init_JogFlange_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::JogFlange_GetResult_Request goal_id(::asystr2_interface::action::JogFlange_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::JogFlange_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_JogFlange_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_JogFlange_GetResult_Response_result
{
public:
  explicit Init_JogFlange_GetResult_Response_result(::asystr2_interface::action::JogFlange_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::JogFlange_GetResult_Response result(::asystr2_interface::action::JogFlange_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_GetResult_Response msg_;
};

class Init_JogFlange_GetResult_Response_status
{
public:
  Init_JogFlange_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JogFlange_GetResult_Response_result status(::asystr2_interface::action::JogFlange_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_JogFlange_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::JogFlange_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_JogFlange_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_JogFlange_FeedbackMessage_feedback
{
public:
  explicit Init_JogFlange_FeedbackMessage_feedback(::asystr2_interface::action::JogFlange_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::JogFlange_FeedbackMessage feedback(::asystr2_interface::action::JogFlange_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_FeedbackMessage msg_;
};

class Init_JogFlange_FeedbackMessage_goal_id
{
public:
  Init_JogFlange_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JogFlange_FeedbackMessage_feedback goal_id(::asystr2_interface::action::JogFlange_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_JogFlange_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::JogFlange_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::JogFlange_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_JogFlange_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__JOG_FLANGE__BUILDER_HPP_
