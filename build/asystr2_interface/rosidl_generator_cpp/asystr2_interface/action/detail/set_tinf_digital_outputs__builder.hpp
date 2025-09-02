// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/SetTINFDigitalOutputs.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__SET_TINF_DIGITAL_OUTPUTS__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__SET_TINF_DIGITAL_OUTPUTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/set_tinf_digital_outputs__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_SetTINFDigitalOutputs_Goal_tinf_digital_input_output
{
public:
  Init_SetTINFDigitalOutputs_Goal_tinf_digital_input_output()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::SetTINFDigitalOutputs_Goal tinf_digital_input_output(::asystr2_interface::action::SetTINFDigitalOutputs_Goal::_tinf_digital_input_output_type arg)
  {
    msg_.tinf_digital_input_output = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::SetTINFDigitalOutputs_Goal>()
{
  return asystr2_interface::action::builder::Init_SetTINFDigitalOutputs_Goal_tinf_digital_input_output();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_SetTINFDigitalOutputs_Result_success
{
public:
  Init_SetTINFDigitalOutputs_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::SetTINFDigitalOutputs_Result success(::asystr2_interface::action::SetTINFDigitalOutputs_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::SetTINFDigitalOutputs_Result>()
{
  return asystr2_interface::action::builder::Init_SetTINFDigitalOutputs_Result_success();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_SetTINFDigitalOutputs_Feedback_feedback
{
public:
  Init_SetTINFDigitalOutputs_Feedback_feedback()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::SetTINFDigitalOutputs_Feedback feedback(::asystr2_interface::action::SetTINFDigitalOutputs_Feedback::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::SetTINFDigitalOutputs_Feedback>()
{
  return asystr2_interface::action::builder::Init_SetTINFDigitalOutputs_Feedback_feedback();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_SetTINFDigitalOutputs_SendGoal_Request_goal
{
public:
  explicit Init_SetTINFDigitalOutputs_SendGoal_Request_goal(::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Request goal(::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Request msg_;
};

class Init_SetTINFDigitalOutputs_SendGoal_Request_goal_id
{
public:
  Init_SetTINFDigitalOutputs_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetTINFDigitalOutputs_SendGoal_Request_goal goal_id(::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_SetTINFDigitalOutputs_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_SetTINFDigitalOutputs_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_SetTINFDigitalOutputs_SendGoal_Response_stamp
{
public:
  explicit Init_SetTINFDigitalOutputs_SendGoal_Response_stamp(::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Response stamp(::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Response msg_;
};

class Init_SetTINFDigitalOutputs_SendGoal_Response_accepted
{
public:
  Init_SetTINFDigitalOutputs_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetTINFDigitalOutputs_SendGoal_Response_stamp accepted(::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_SetTINFDigitalOutputs_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::SetTINFDigitalOutputs_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_SetTINFDigitalOutputs_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_SetTINFDigitalOutputs_GetResult_Request_goal_id
{
public:
  Init_SetTINFDigitalOutputs_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Request goal_id(::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_SetTINFDigitalOutputs_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_SetTINFDigitalOutputs_GetResult_Response_result
{
public:
  explicit Init_SetTINFDigitalOutputs_GetResult_Response_result(::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Response result(::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Response msg_;
};

class Init_SetTINFDigitalOutputs_GetResult_Response_status
{
public:
  Init_SetTINFDigitalOutputs_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetTINFDigitalOutputs_GetResult_Response_result status(::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_SetTINFDigitalOutputs_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::SetTINFDigitalOutputs_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_SetTINFDigitalOutputs_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_SetTINFDigitalOutputs_FeedbackMessage_feedback
{
public:
  explicit Init_SetTINFDigitalOutputs_FeedbackMessage_feedback(::asystr2_interface::action::SetTINFDigitalOutputs_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::SetTINFDigitalOutputs_FeedbackMessage feedback(::asystr2_interface::action::SetTINFDigitalOutputs_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_FeedbackMessage msg_;
};

class Init_SetTINFDigitalOutputs_FeedbackMessage_goal_id
{
public:
  Init_SetTINFDigitalOutputs_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetTINFDigitalOutputs_FeedbackMessage_feedback goal_id(::asystr2_interface::action::SetTINFDigitalOutputs_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_SetTINFDigitalOutputs_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::SetTINFDigitalOutputs_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::SetTINFDigitalOutputs_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_SetTINFDigitalOutputs_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__SET_TINF_DIGITAL_OUTPUTS__BUILDER_HPP_
