// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/MoveHIFUInstrumentation.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_HIFU_INSTRUMENTATION__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_HIFU_INSTRUMENTATION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveHIFUInstrumentation_Goal_side
{
public:
  explicit Init_MoveHIFUInstrumentation_Goal_side(::asystr2_interface::action::MoveHIFUInstrumentation_Goal & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveHIFUInstrumentation_Goal side(::asystr2_interface::action::MoveHIFUInstrumentation_Goal::_side_type arg)
  {
    msg_.side = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_Goal msg_;
};

class Init_MoveHIFUInstrumentation_Goal_direction
{
public:
  explicit Init_MoveHIFUInstrumentation_Goal_direction(::asystr2_interface::action::MoveHIFUInstrumentation_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveHIFUInstrumentation_Goal_side direction(::asystr2_interface::action::MoveHIFUInstrumentation_Goal::_direction_type arg)
  {
    msg_.direction = std::move(arg);
    return Init_MoveHIFUInstrumentation_Goal_side(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_Goal msg_;
};

class Init_MoveHIFUInstrumentation_Goal_type
{
public:
  explicit Init_MoveHIFUInstrumentation_Goal_type(::asystr2_interface::action::MoveHIFUInstrumentation_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveHIFUInstrumentation_Goal_direction type(::asystr2_interface::action::MoveHIFUInstrumentation_Goal::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_MoveHIFUInstrumentation_Goal_direction(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_Goal msg_;
};

class Init_MoveHIFUInstrumentation_Goal_motion
{
public:
  Init_MoveHIFUInstrumentation_Goal_motion()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveHIFUInstrumentation_Goal_type motion(::asystr2_interface::action::MoveHIFUInstrumentation_Goal::_motion_type arg)
  {
    msg_.motion = std::move(arg);
    return Init_MoveHIFUInstrumentation_Goal_type(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveHIFUInstrumentation_Goal>()
{
  return asystr2_interface::action::builder::Init_MoveHIFUInstrumentation_Goal_motion();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveHIFUInstrumentation_Result_status
{
public:
  Init_MoveHIFUInstrumentation_Result_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::MoveHIFUInstrumentation_Result status(::asystr2_interface::action::MoveHIFUInstrumentation_Result::_status_type arg)
  {
    msg_.status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveHIFUInstrumentation_Result>()
{
  return asystr2_interface::action::builder::Init_MoveHIFUInstrumentation_Result_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveHIFUInstrumentation_Feedback_feedback
{
public:
  Init_MoveHIFUInstrumentation_Feedback_feedback()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::MoveHIFUInstrumentation_Feedback feedback(::asystr2_interface::action::MoveHIFUInstrumentation_Feedback::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveHIFUInstrumentation_Feedback>()
{
  return asystr2_interface::action::builder::Init_MoveHIFUInstrumentation_Feedback_feedback();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveHIFUInstrumentation_SendGoal_Request_goal
{
public:
  explicit Init_MoveHIFUInstrumentation_SendGoal_Request_goal(::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request goal(::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request msg_;
};

class Init_MoveHIFUInstrumentation_SendGoal_Request_goal_id
{
public:
  Init_MoveHIFUInstrumentation_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveHIFUInstrumentation_SendGoal_Request_goal goal_id(::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveHIFUInstrumentation_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_MoveHIFUInstrumentation_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveHIFUInstrumentation_SendGoal_Response_stamp
{
public:
  explicit Init_MoveHIFUInstrumentation_SendGoal_Response_stamp(::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response stamp(::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response msg_;
};

class Init_MoveHIFUInstrumentation_SendGoal_Response_accepted
{
public:
  Init_MoveHIFUInstrumentation_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveHIFUInstrumentation_SendGoal_Response_stamp accepted(::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveHIFUInstrumentation_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_MoveHIFUInstrumentation_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveHIFUInstrumentation_GetResult_Request_goal_id
{
public:
  Init_MoveHIFUInstrumentation_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request goal_id(::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_MoveHIFUInstrumentation_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveHIFUInstrumentation_GetResult_Response_result
{
public:
  explicit Init_MoveHIFUInstrumentation_GetResult_Response_result(::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response result(::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response msg_;
};

class Init_MoveHIFUInstrumentation_GetResult_Response_status
{
public:
  Init_MoveHIFUInstrumentation_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveHIFUInstrumentation_GetResult_Response_result status(::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveHIFUInstrumentation_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_MoveHIFUInstrumentation_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveHIFUInstrumentation_FeedbackMessage_feedback
{
public:
  explicit Init_MoveHIFUInstrumentation_FeedbackMessage_feedback(::asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage feedback(::asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage msg_;
};

class Init_MoveHIFUInstrumentation_FeedbackMessage_goal_id
{
public:
  Init_MoveHIFUInstrumentation_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveHIFUInstrumentation_FeedbackMessage_feedback goal_id(::asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveHIFUInstrumentation_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_MoveHIFUInstrumentation_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_HIFU_INSTRUMENTATION__BUILDER_HPP_
