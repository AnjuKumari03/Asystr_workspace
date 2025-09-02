// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:action/MoveFlange.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_FLANGE__BUILDER_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_FLANGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/action/detail/move_flange__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveFlange_Goal_rate
{
public:
  explicit Init_MoveFlange_Goal_rate(::asystr2_interface::action::MoveFlange_Goal & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveFlange_Goal rate(::asystr2_interface::action::MoveFlange_Goal::_rate_type arg)
  {
    msg_.rate = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Goal msg_;
};

class Init_MoveFlange_Goal_pose
{
public:
  explicit Init_MoveFlange_Goal_pose(::asystr2_interface::action::MoveFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveFlange_Goal_rate pose(::asystr2_interface::action::MoveFlange_Goal::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_MoveFlange_Goal_rate(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Goal msg_;
};

class Init_MoveFlange_Goal_traj_type
{
public:
  explicit Init_MoveFlange_Goal_traj_type(::asystr2_interface::action::MoveFlange_Goal & msg)
  : msg_(msg)
  {}
  Init_MoveFlange_Goal_pose traj_type(::asystr2_interface::action::MoveFlange_Goal::_traj_type_type arg)
  {
    msg_.traj_type = std::move(arg);
    return Init_MoveFlange_Goal_pose(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Goal msg_;
};

class Init_MoveFlange_Goal_motion_type
{
public:
  Init_MoveFlange_Goal_motion_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveFlange_Goal_traj_type motion_type(::asystr2_interface::action::MoveFlange_Goal::_motion_type_type arg)
  {
    msg_.motion_type = std::move(arg);
    return Init_MoveFlange_Goal_traj_type(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Goal msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveFlange_Goal>()
{
  return asystr2_interface::action::builder::Init_MoveFlange_Goal_motion_type();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveFlange_Result_final_pose
{
public:
  explicit Init_MoveFlange_Result_final_pose(::asystr2_interface::action::MoveFlange_Result & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveFlange_Result final_pose(::asystr2_interface::action::MoveFlange_Result::_final_pose_type arg)
  {
    msg_.final_pose = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Result msg_;
};

class Init_MoveFlange_Result_success
{
public:
  Init_MoveFlange_Result_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveFlange_Result_final_pose success(::asystr2_interface::action::MoveFlange_Result::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_MoveFlange_Result_final_pose(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Result msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveFlange_Result>()
{
  return asystr2_interface::action::builder::Init_MoveFlange_Result_success();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveFlange_Feedback_rate
{
public:
  explicit Init_MoveFlange_Feedback_rate(::asystr2_interface::action::MoveFlange_Feedback & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveFlange_Feedback rate(::asystr2_interface::action::MoveFlange_Feedback::_rate_type arg)
  {
    msg_.rate = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Feedback msg_;
};

class Init_MoveFlange_Feedback_pose
{
public:
  explicit Init_MoveFlange_Feedback_pose(::asystr2_interface::action::MoveFlange_Feedback & msg)
  : msg_(msg)
  {}
  Init_MoveFlange_Feedback_rate pose(::asystr2_interface::action::MoveFlange_Feedback::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_MoveFlange_Feedback_rate(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Feedback msg_;
};

class Init_MoveFlange_Feedback_motion_type
{
public:
  Init_MoveFlange_Feedback_motion_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveFlange_Feedback_pose motion_type(::asystr2_interface::action::MoveFlange_Feedback::_motion_type_type arg)
  {
    msg_.motion_type = std::move(arg);
    return Init_MoveFlange_Feedback_pose(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_Feedback msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveFlange_Feedback>()
{
  return asystr2_interface::action::builder::Init_MoveFlange_Feedback_motion_type();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveFlange_SendGoal_Request_goal
{
public:
  explicit Init_MoveFlange_SendGoal_Request_goal(::asystr2_interface::action::MoveFlange_SendGoal_Request & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveFlange_SendGoal_Request goal(::asystr2_interface::action::MoveFlange_SendGoal_Request::_goal_type arg)
  {
    msg_.goal = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_SendGoal_Request msg_;
};

class Init_MoveFlange_SendGoal_Request_goal_id
{
public:
  Init_MoveFlange_SendGoal_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveFlange_SendGoal_Request_goal goal_id(::asystr2_interface::action::MoveFlange_SendGoal_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveFlange_SendGoal_Request_goal(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_SendGoal_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveFlange_SendGoal_Request>()
{
  return asystr2_interface::action::builder::Init_MoveFlange_SendGoal_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveFlange_SendGoal_Response_stamp
{
public:
  explicit Init_MoveFlange_SendGoal_Response_stamp(::asystr2_interface::action::MoveFlange_SendGoal_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveFlange_SendGoal_Response stamp(::asystr2_interface::action::MoveFlange_SendGoal_Response::_stamp_type arg)
  {
    msg_.stamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_SendGoal_Response msg_;
};

class Init_MoveFlange_SendGoal_Response_accepted
{
public:
  Init_MoveFlange_SendGoal_Response_accepted()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveFlange_SendGoal_Response_stamp accepted(::asystr2_interface::action::MoveFlange_SendGoal_Response::_accepted_type arg)
  {
    msg_.accepted = std::move(arg);
    return Init_MoveFlange_SendGoal_Response_stamp(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_SendGoal_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveFlange_SendGoal_Response>()
{
  return asystr2_interface::action::builder::Init_MoveFlange_SendGoal_Response_accepted();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveFlange_GetResult_Request_goal_id
{
public:
  Init_MoveFlange_GetResult_Request_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::asystr2_interface::action::MoveFlange_GetResult_Request goal_id(::asystr2_interface::action::MoveFlange_GetResult_Request::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_GetResult_Request msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveFlange_GetResult_Request>()
{
  return asystr2_interface::action::builder::Init_MoveFlange_GetResult_Request_goal_id();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveFlange_GetResult_Response_result
{
public:
  explicit Init_MoveFlange_GetResult_Response_result(::asystr2_interface::action::MoveFlange_GetResult_Response & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveFlange_GetResult_Response result(::asystr2_interface::action::MoveFlange_GetResult_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_GetResult_Response msg_;
};

class Init_MoveFlange_GetResult_Response_status
{
public:
  Init_MoveFlange_GetResult_Response_status()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveFlange_GetResult_Response_result status(::asystr2_interface::action::MoveFlange_GetResult_Response::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MoveFlange_GetResult_Response_result(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_GetResult_Response msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveFlange_GetResult_Response>()
{
  return asystr2_interface::action::builder::Init_MoveFlange_GetResult_Response_status();
}

}  // namespace asystr2_interface


namespace asystr2_interface
{

namespace action
{

namespace builder
{

class Init_MoveFlange_FeedbackMessage_feedback
{
public:
  explicit Init_MoveFlange_FeedbackMessage_feedback(::asystr2_interface::action::MoveFlange_FeedbackMessage & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::action::MoveFlange_FeedbackMessage feedback(::asystr2_interface::action::MoveFlange_FeedbackMessage::_feedback_type arg)
  {
    msg_.feedback = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_FeedbackMessage msg_;
};

class Init_MoveFlange_FeedbackMessage_goal_id
{
public:
  Init_MoveFlange_FeedbackMessage_goal_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveFlange_FeedbackMessage_feedback goal_id(::asystr2_interface::action::MoveFlange_FeedbackMessage::_goal_id_type arg)
  {
    msg_.goal_id = std::move(arg);
    return Init_MoveFlange_FeedbackMessage_feedback(msg_);
  }

private:
  ::asystr2_interface::action::MoveFlange_FeedbackMessage msg_;
};

}  // namespace builder

}  // namespace action

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::action::MoveFlange_FeedbackMessage>()
{
  return asystr2_interface::action::builder::Init_MoveFlange_FeedbackMessage_goal_id();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_FLANGE__BUILDER_HPP_
