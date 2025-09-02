// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:action/MoveHIFUInstrumentation.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_HIFU_INSTRUMENTATION__STRUCT_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_HIFU_INSTRUMENTATION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Goal __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Goal __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveHIFUInstrumentation_Goal_
{
  using Type = MoveHIFUInstrumentation_Goal_<ContainerAllocator>;

  explicit MoveHIFUInstrumentation_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion = "";
      this->type = "";
      this->direction = "";
      this->side = "";
    }
  }

  explicit MoveHIFUInstrumentation_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : motion(_alloc),
    type(_alloc),
    direction(_alloc),
    side(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion = "";
      this->type = "";
      this->direction = "";
      this->side = "";
    }
  }

  // field types and members
  using _motion_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _motion_type motion;
  using _type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _type_type type;
  using _direction_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _direction_type direction;
  using _side_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _side_type side;

  // setters for named parameter idiom
  Type & set__motion(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->motion = _arg;
    return *this;
  }
  Type & set__type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->type = _arg;
    return *this;
  }
  Type & set__direction(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->direction = _arg;
    return *this;
  }
  Type & set__side(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->side = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Goal
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Goal
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveHIFUInstrumentation_Goal_ & other) const
  {
    if (this->motion != other.motion) {
      return false;
    }
    if (this->type != other.type) {
      return false;
    }
    if (this->direction != other.direction) {
      return false;
    }
    if (this->side != other.side) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveHIFUInstrumentation_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveHIFUInstrumentation_Goal_

// alias to use template instance with default allocator
using MoveHIFUInstrumentation_Goal =
  asystr2_interface::action::MoveHIFUInstrumentation_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Result __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Result __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveHIFUInstrumentation_Result_
{
  using Type = MoveHIFUInstrumentation_Result_<ContainerAllocator>;

  explicit MoveHIFUInstrumentation_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = "";
    }
  }

  explicit MoveHIFUInstrumentation_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : status(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = "";
    }
  }

  // field types and members
  using _status_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_type status;

  // setters for named parameter idiom
  Type & set__status(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Result
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Result
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveHIFUInstrumentation_Result_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveHIFUInstrumentation_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveHIFUInstrumentation_Result_

// alias to use template instance with default allocator
using MoveHIFUInstrumentation_Result =
  asystr2_interface::action::MoveHIFUInstrumentation_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Feedback __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveHIFUInstrumentation_Feedback_
{
  using Type = MoveHIFUInstrumentation_Feedback_<ContainerAllocator>;

  explicit MoveHIFUInstrumentation_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->feedback = 0.0;
    }
  }

  explicit MoveHIFUInstrumentation_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->feedback = 0.0;
    }
  }

  // field types and members
  using _feedback_type =
    double;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__feedback(
    const double & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Feedback
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_Feedback
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveHIFUInstrumentation_Feedback_ & other) const
  {
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveHIFUInstrumentation_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveHIFUInstrumentation_Feedback_

// alias to use template instance with default allocator
using MoveHIFUInstrumentation_Feedback =
  asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveHIFUInstrumentation_SendGoal_Request_
{
  using Type = MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator>;

  explicit MoveHIFUInstrumentation_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit MoveHIFUInstrumentation_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const asystr2_interface::action::MoveHIFUInstrumentation_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Request
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveHIFUInstrumentation_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveHIFUInstrumentation_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveHIFUInstrumentation_SendGoal_Request_

// alias to use template instance with default allocator
using MoveHIFUInstrumentation_SendGoal_Request =
  asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveHIFUInstrumentation_SendGoal_Response_
{
  using Type = MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator>;

  explicit MoveHIFUInstrumentation_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit MoveHIFUInstrumentation_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_SendGoal_Response
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveHIFUInstrumentation_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveHIFUInstrumentation_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveHIFUInstrumentation_SendGoal_Response_

// alias to use template instance with default allocator
using MoveHIFUInstrumentation_SendGoal_Response =
  asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace action
{

struct MoveHIFUInstrumentation_SendGoal
{
  using Request = asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Request;
  using Response = asystr2_interface::action::MoveHIFUInstrumentation_SendGoal_Response;
};

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveHIFUInstrumentation_GetResult_Request_
{
  using Type = MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator>;

  explicit MoveHIFUInstrumentation_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit MoveHIFUInstrumentation_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Request
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveHIFUInstrumentation_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveHIFUInstrumentation_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveHIFUInstrumentation_GetResult_Request_

// alias to use template instance with default allocator
using MoveHIFUInstrumentation_GetResult_Request =
  asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'result'
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveHIFUInstrumentation_GetResult_Response_
{
  using Type = MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator>;

  explicit MoveHIFUInstrumentation_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit MoveHIFUInstrumentation_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const asystr2_interface::action::MoveHIFUInstrumentation_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_GetResult_Response
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveHIFUInstrumentation_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveHIFUInstrumentation_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveHIFUInstrumentation_GetResult_Response_

// alias to use template instance with default allocator
using MoveHIFUInstrumentation_GetResult_Response =
  asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace action
{

struct MoveHIFUInstrumentation_GetResult
{
  using Request = asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Request;
  using Response = asystr2_interface::action::MoveHIFUInstrumentation_GetResult_Response;
};

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "asystr2_interface/action/detail/move_hifu_instrumentation__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct MoveHIFUInstrumentation_FeedbackMessage_
{
  using Type = MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator>;

  explicit MoveHIFUInstrumentation_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit MoveHIFUInstrumentation_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const asystr2_interface::action::MoveHIFUInstrumentation_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__MoveHIFUInstrumentation_FeedbackMessage
    std::shared_ptr<asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveHIFUInstrumentation_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveHIFUInstrumentation_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveHIFUInstrumentation_FeedbackMessage_

// alias to use template instance with default allocator
using MoveHIFUInstrumentation_FeedbackMessage =
  asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace asystr2_interface
{

namespace action
{

struct MoveHIFUInstrumentation
{
  /// The goal message defined in the action definition.
  using Goal = asystr2_interface::action::MoveHIFUInstrumentation_Goal;
  /// The result message defined in the action definition.
  using Result = asystr2_interface::action::MoveHIFUInstrumentation_Result;
  /// The feedback message defined in the action definition.
  using Feedback = asystr2_interface::action::MoveHIFUInstrumentation_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = asystr2_interface::action::MoveHIFUInstrumentation_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = asystr2_interface::action::MoveHIFUInstrumentation_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = asystr2_interface::action::MoveHIFUInstrumentation_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct MoveHIFUInstrumentation MoveHIFUInstrumentation;

}  // namespace action

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__MOVE_HIFU_INSTRUMENTATION__STRUCT_HPP_
