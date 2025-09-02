// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/MoveActuator.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_ACTUATOR__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_ACTUATOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/move_actuator__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveActuator_Goal_position
{
public:
  explicit Init_MoveActuator_Goal_position(::asystr2_interface::action::MoveActuator_Goal & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveActuator_Goal position(::asystr2_interface::action::MoveActuator_Goal::_position_type arg)
  {
    msg_.position = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_Goal msg_;
};

class Init_MoveActuator_Goal_rate
{
public:
  explicit Init_MoveActuator_Goal_rate(::asystr2_interface::action::MoveActuator_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveActuator_Goal_position rate(::asystr2_interface::action::MoveActuator_Goal::_rate_type arg)
  {
    msg_.rate = std::move(arg);
    return Init_MoveActuator_Goal_position(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_Goal msg_;
};

class Init_MoveActuator_Goal_motor
{
public:
  explicit Init_MoveActuator_Goal_motor(::asystr2_interface::action::MoveActuator_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveActuator_Goal_rate motor(::asystr2_interface::action::MoveActuator_Goal::_motor_type arg)
  {
    msg_.motor = std::move(arg);
    return Init_MoveActuator_Goal_rate(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_Goal msg_;
};

class Init_MoveActuator_Goal_type
{
public:
  Init_MoveActuator_Goal_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveActuator_Goal_motor type(::asystr2_interface::action::MoveActuator_Goal::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_MoveActuator_Goal_motor(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveActuator_Goal>()
{
  return asystr2_interface::action::builder::Init_MoveActuator_Goal_type();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveActuator_Result_absolute_position
{
public:
  explicit Init_MoveActuator_Result_absolute_position(::asystr2_interface::action::MoveActuator_Result & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveActuator_Result absolute_position(::asystr2_interface::action::MoveActuator_Result::_absolute_position_type arg)
  {
    msg_.absolute_position = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_Result msg_;
};

class Init_MoveActuator_Result_status
{
public:
  Init_MoveActuator_Result_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveActuator_Result_absolute_position status(::asystr2_interface::action::MoveActuator_Result::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveActuator_Result_absolute_position(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveActuator_Result>()
{
  return asystr2_interface::action::builder::Init_MoveActuator_Result_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveActuator_Feedback_feedback
{
public:
  Init_MoveActuator_Feedback_feedback()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::MoveActuator_Feedback feedback(::asystr2_interface::action::MoveActuator_Feedback::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveActuator_Feedback>()
{
  return asystr2_interface::action::builder::Init_MoveActuator_Feedback_feedback();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveActuator_SendGoal_Request_goal
{
public:
  explicit Init_MoveActuator_SendGoal_Request_goal(::asystr2_interface::action::MoveActuator_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveActuator_SendGoal_Request goal(::asystr2_interface::action::MoveActuator_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_SendGoal_Request msg_;
};

class Init_MoveActuator_SendGoal_Request_goal_id
{
public:
  Init_MoveActuator_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveActuator_SendGoal_Request_goal goal_id(::asystr2_interface::action::MoveActuator_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveActuator_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveActuator_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_MoveActuator_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveActuator_SendGoal_Response_stamp
{
public:
  explicit Init_MoveActuator_SendGoal_Response_stamp(::asystr2_interface::action::MoveActuator_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveActuator_SendGoal_Response stamp(::asystr2_interface::action::MoveActuator_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_SendGoal_Response msg_;
};

class Init_MoveActuator_SendGoal_Response_accepted
{
public:
  Init_MoveActuator_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveActuator_SendGoal_Response_stamp accepted(::asystr2_interface::action::MoveActuator_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveActuator_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveActuator_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_MoveActuator_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveActuator_GetResult_Request_goal_id
{
public:
  Init_MoveActuator_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::MoveActuator_GetResult_Request goal_id(::asystr2_interface::action::MoveActuator_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveActuator_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_MoveActuator_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveActuator_GetResult_Response_result
{
public:
  explicit Init_MoveActuator_GetResult_Response_result(::asystr2_interface::action::MoveActuator_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveActuator_GetResult_Response result(::asystr2_interface::action::MoveActuator_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_GetResult_Response msg_;
};

class Init_MoveActuator_GetResult_Response_status
{
public:
  Init_MoveActuator_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveActuator_GetResult_Response_result status(::asystr2_interface::action::MoveActuator_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveActuator_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveActuator_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_MoveActuator_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveActuator_FeedbackMessage_feedback
{
public:
  explicit Init_MoveActuator_FeedbackMessage_feedback(::asystr2_interface::action::MoveActuator_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveActuator_FeedbackMessage feedback(::asystr2_interface::action::MoveActuator_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_FeedbackMessage msg_;
};

class Init_MoveActuator_FeedbackMessage_goal_id
{
public:
  Init_MoveActuator_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveActuator_FeedbackMessage_feedback goal_id(::asystr2_interface::action::MoveActuator_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveActuator_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::MoveActuator_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveActuator_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_MoveActuator_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_ACTUATOR__BUILDER_HPP_
