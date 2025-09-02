// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/TapFlange.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__TAP_FLANGE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__TAP_FLANGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/tap_flange__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapFlange_Goal_distance
{
public:
  explicit Init_TapFlange_Goal_distance(::asystr2_interface::action::TapFlange_Goal & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapFlange_Goal distance(::asystr2_interface::action::TapFlange_Goal::_distance_type arg)
  {
    msg_.distance = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_Goal msg_;
};

class Init_TapFlange_Goal_frame
{
public:
  explicit Init_TapFlange_Goal_frame(::asystr2_interface::action::TapFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_TapFlange_Goal_distance frame(::asystr2_interface::action::TapFlange_Goal::_frame_type arg)
  {
    msg_.frame = std::move(arg);
    return Init_TapFlange_Goal_distance(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_Goal msg_;
};

class Init_TapFlange_Goal_tap_type
{
public:
  explicit Init_TapFlange_Goal_tap_type(::asystr2_interface::action::TapFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_TapFlange_Goal_frame tap_type(::asystr2_interface::action::TapFlange_Goal::_tap_type_type arg)
  {
    msg_.tap_type = std::move(arg);
    return Init_TapFlange_Goal_frame(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_Goal msg_;
};

class Init_TapFlange_Goal_axis
{
public:
  Init_TapFlange_Goal_axis()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapFlange_Goal_tap_type axis(::asystr2_interface::action::TapFlange_Goal::_axis_type arg)
  {
    msg_.axis = std::move(arg);
    return Init_TapFlange_Goal_tap_type(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapFlange_Goal>()
{
  return asystr2_interface::action::builder::Init_TapFlange_Goal_axis();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapFlange_Result_success
{
public:
  Init_TapFlange_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::TapFlange_Result success(::asystr2_interface::action::TapFlange_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapFlange_Result>()
{
  return asystr2_interface::action::builder::Init_TapFlange_Result_success();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapFlange_Feedback_current_position
{
public:
  Init_TapFlange_Feedback_current_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::TapFlange_Feedback current_position(::asystr2_interface::action::TapFlange_Feedback::_current_position_type arg)
  {
    msg_.current_position = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapFlange_Feedback>()
{
  return asystr2_interface::action::builder::Init_TapFlange_Feedback_current_position();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapFlange_SendGoal_Request_goal
{
public:
  explicit Init_TapFlange_SendGoal_Request_goal(::asystr2_interface::action::TapFlange_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapFlange_SendGoal_Request goal(::asystr2_interface::action::TapFlange_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_SendGoal_Request msg_;
};

class Init_TapFlange_SendGoal_Request_goal_id
{
public:
  Init_TapFlange_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapFlange_SendGoal_Request_goal goal_id(::asystr2_interface::action::TapFlange_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TapFlange_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapFlange_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_TapFlange_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapFlange_SendGoal_Response_stamp
{
public:
  explicit Init_TapFlange_SendGoal_Response_stamp(::asystr2_interface::action::TapFlange_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapFlange_SendGoal_Response stamp(::asystr2_interface::action::TapFlange_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_SendGoal_Response msg_;
};

class Init_TapFlange_SendGoal_Response_accepted
{
public:
  Init_TapFlange_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapFlange_SendGoal_Response_stamp accepted(::asystr2_interface::action::TapFlange_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_TapFlange_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapFlange_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_TapFlange_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapFlange_GetResult_Request_goal_id
{
public:
  Init_TapFlange_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::TapFlange_GetResult_Request goal_id(::asystr2_interface::action::TapFlange_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapFlange_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_TapFlange_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapFlange_GetResult_Response_result
{
public:
  explicit Init_TapFlange_GetResult_Response_result(::asystr2_interface::action::TapFlange_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapFlange_GetResult_Response result(::asystr2_interface::action::TapFlange_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_GetResult_Response msg_;
};

class Init_TapFlange_GetResult_Response_status
{
public:
  Init_TapFlange_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapFlange_GetResult_Response_result status(::asystr2_interface::action::TapFlange_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_TapFlange_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapFlange_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_TapFlange_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_TapFlange_FeedbackMessage_feedback
{
public:
  explicit Init_TapFlange_FeedbackMessage_feedback(::asystr2_interface::action::TapFlange_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::TapFlange_FeedbackMessage feedback(::asystr2_interface::action::TapFlange_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_FeedbackMessage msg_;
};

class Init_TapFlange_FeedbackMessage_goal_id
{
public:
  Init_TapFlange_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TapFlange_FeedbackMessage_feedback goal_id(::asystr2_interface::action::TapFlange_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_TapFlange_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::TapFlange_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::TapFlange_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_TapFlange_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__TAP_FLANGE__BUILDER_HPP_
