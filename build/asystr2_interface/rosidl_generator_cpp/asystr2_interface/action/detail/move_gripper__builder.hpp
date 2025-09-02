// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/MoveGripper.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_GRIPPER__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_GRIPPER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/move_gripper__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveGripper_Goal_size
{
public:
  explicit Init_MoveGripper_Goal_size(::asystr2_interface::action::MoveGripper_Goal & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveGripper_Goal size(::asystr2_interface::action::MoveGripper_Goal::_size_type arg)
  {
    msg_.size = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_Goal msg_;
};

class Init_MoveGripper_Goal_motor
{
public:
  explicit Init_MoveGripper_Goal_motor(::asystr2_interface::action::MoveGripper_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveGripper_Goal_size motor(::asystr2_interface::action::MoveGripper_Goal::_motor_type arg)
  {
    msg_.motor = std::move(arg);
    return Init_MoveGripper_Goal_size(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_Goal msg_;
};

class Init_MoveGripper_Goal_command
{
public:
  Init_MoveGripper_Goal_command()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGripper_Goal_motor command(::asystr2_interface::action::MoveGripper_Goal::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_MoveGripper_Goal_motor(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveGripper_Goal>()
{
  return asystr2_interface::action::builder::Init_MoveGripper_Goal_command();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveGripper_Result_status
{
public:
  explicit Init_MoveGripper_Result_status(::asystr2_interface::action::MoveGripper_Result & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveGripper_Result status(::asystr2_interface::action::MoveGripper_Result::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_Result msg_;
};

class Init_MoveGripper_Result_fault_status
{
public:
  Init_MoveGripper_Result_fault_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGripper_Result_status fault_status(::asystr2_interface::action::MoveGripper_Result::_fault_status_type arg)
  {
    msg_.fault_status = std::move(arg);
    return Init_MoveGripper_Result_status(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveGripper_Result>()
{
  return asystr2_interface::action::builder::Init_MoveGripper_Result_fault_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveGripper_Feedback_feedback
{
public:
  Init_MoveGripper_Feedback_feedback()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::MoveGripper_Feedback feedback(::asystr2_interface::action::MoveGripper_Feedback::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveGripper_Feedback>()
{
  return asystr2_interface::action::builder::Init_MoveGripper_Feedback_feedback();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveGripper_SendGoal_Request_goal
{
public:
  explicit Init_MoveGripper_SendGoal_Request_goal(::asystr2_interface::action::MoveGripper_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveGripper_SendGoal_Request goal(::asystr2_interface::action::MoveGripper_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_SendGoal_Request msg_;
};

class Init_MoveGripper_SendGoal_Request_goal_id
{
public:
  Init_MoveGripper_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGripper_SendGoal_Request_goal goal_id(::asystr2_interface::action::MoveGripper_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveGripper_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveGripper_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_MoveGripper_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveGripper_SendGoal_Response_stamp
{
public:
  explicit Init_MoveGripper_SendGoal_Response_stamp(::asystr2_interface::action::MoveGripper_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveGripper_SendGoal_Response stamp(::asystr2_interface::action::MoveGripper_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_SendGoal_Response msg_;
};

class Init_MoveGripper_SendGoal_Response_accepted
{
public:
  Init_MoveGripper_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGripper_SendGoal_Response_stamp accepted(::asystr2_interface::action::MoveGripper_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveGripper_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveGripper_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_MoveGripper_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveGripper_GetResult_Request_goal_id
{
public:
  Init_MoveGripper_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::MoveGripper_GetResult_Request goal_id(::asystr2_interface::action::MoveGripper_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveGripper_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_MoveGripper_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveGripper_GetResult_Response_result
{
public:
  explicit Init_MoveGripper_GetResult_Response_result(::asystr2_interface::action::MoveGripper_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveGripper_GetResult_Response result(::asystr2_interface::action::MoveGripper_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_GetResult_Response msg_;
};

class Init_MoveGripper_GetResult_Response_status
{
public:
  Init_MoveGripper_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGripper_GetResult_Response_result status(::asystr2_interface::action::MoveGripper_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveGripper_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveGripper_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_MoveGripper_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveGripper_FeedbackMessage_feedback
{
public:
  explicit Init_MoveGripper_FeedbackMessage_feedback(::asystr2_interface::action::MoveGripper_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveGripper_FeedbackMessage feedback(::asystr2_interface::action::MoveGripper_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_FeedbackMessage msg_;
};

class Init_MoveGripper_FeedbackMessage_goal_id
{
public:
  Init_MoveGripper_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGripper_FeedbackMessage_feedback goal_id(::asystr2_interface::action::MoveGripper_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveGripper_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::MoveGripper_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveGripper_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_MoveGripper_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_GRIPPER__BUILDER_HPP_
