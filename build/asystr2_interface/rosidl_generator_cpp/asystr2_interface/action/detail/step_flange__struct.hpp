// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:action/StepFlange.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__STRUCT_HPP_
#define ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__StepFlange_Goal __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__StepFlange_Goal __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct StepFlange_Goal_
{
  using Type = StepFlange_Goal_<ContainerAllocator>;

  explicit StepFlange_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion_type = "";
      this->delx = "";
      this->dely = "";
      this->delz = "";
      this->delroll = "";
      this->delpitch = "";
      this->delyaw = "";
    }
  }

  explicit StepFlange_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : motion_type(_alloc),
    delx(_alloc),
    dely(_alloc),
    delz(_alloc),
    delroll(_alloc),
    delpitch(_alloc),
    delyaw(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motion_type = "";
      this->delx = "";
      this->dely = "";
      this->delz = "";
      this->delroll = "";
      this->delpitch = "";
      this->delyaw = "";
    }
  }

  // field types and members
  using _motion_type_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _motion_type_type motion_type;
  using _delx_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _delx_type delx;
  using _dely_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _dely_type dely;
  using _delz_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _delz_type delz;
  using _delroll_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _delroll_type delroll;
  using _delpitch_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _delpitch_type delpitch;
  using _delyaw_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _delyaw_type delyaw;

  // setters for named parameter idiom
  Type & set__motion_type(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->motion_type = _arg;
    return *this;
  }
  Type & set__delx(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->delx = _arg;
    return *this;
  }
  Type & set__dely(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->dely = _arg;
    return *this;
  }
  Type & set__delz(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->delz = _arg;
    return *this;
  }
  Type & set__delroll(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->delroll = _arg;
    return *this;
  }
  Type & set__delpitch(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->delpitch = _arg;
    return *this;
  }
  Type & set__delyaw(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->delyaw = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::StepFlange_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::StepFlange_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__StepFlange_Goal
    std::shared_ptr<asystr2_interface::action::StepFlange_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__StepFlange_Goal
    std::shared_ptr<asystr2_interface::action::StepFlange_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StepFlange_Goal_ & other) const
  {
    if (this->motion_type != other.motion_type) {
      return false;
    }
    if (this->delx != other.delx) {
      return false;
    }
    if (this->dely != other.dely) {
      return false;
    }
    if (this->delz != other.delz) {
      return false;
    }
    if (this->delroll != other.delroll) {
      return false;
    }
    if (this->delpitch != other.delpitch) {
      return false;
    }
    if (this->delyaw != other.delyaw) {
      return false;
    }
    return true;
  }
  bool operator!=(const StepFlange_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StepFlange_Goal_

// alias to use template instance with default allocator
using StepFlange_Goal =
  asystr2_interface::action::StepFlange_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__StepFlange_Result __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__StepFlange_Result __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct StepFlange_Result_
{
  using Type = StepFlange_Result_<ContainerAllocator>;

  explicit StepFlange_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = "";
    }
  }

  explicit StepFlange_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::action::StepFlange_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::StepFlange_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__StepFlange_Result
    std::shared_ptr<asystr2_interface::action::StepFlange_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__StepFlange_Result
    std::shared_ptr<asystr2_interface::action::StepFlange_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StepFlange_Result_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const StepFlange_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StepFlange_Result_

// alias to use template instance with default allocator
using StepFlange_Result =
  asystr2_interface::action::StepFlange_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__StepFlange_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__StepFlange_Feedback __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct StepFlange_Feedback_
{
  using Type = StepFlange_Feedback_<ContainerAllocator>;

  explicit StepFlange_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_position = 0.0;
    }
  }

  explicit StepFlange_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->current_position = 0.0;
    }
  }

  // field types and members
  using _current_position_type =
    double;
  _current_position_type current_position;

  // setters for named parameter idiom
  Type & set__current_position(
    const double & _arg)
  {
    this->current_position = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__StepFlange_Feedback
    std::shared_ptr<asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__StepFlange_Feedback
    std::shared_ptr<asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StepFlange_Feedback_ & other) const
  {
    if (this->current_position != other.current_position) {
      return false;
    }
    return true;
  }
  bool operator!=(const StepFlange_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StepFlange_Feedback_

// alias to use template instance with default allocator
using StepFlange_Feedback =
  asystr2_interface::action::StepFlange_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "asystr2_interface/action/detail/step_flange__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__StepFlange_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__StepFlange_SendGoal_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct StepFlange_SendGoal_Request_
{
  using Type = StepFlange_SendGoal_Request_<ContainerAllocator>;

  explicit StepFlange_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit StepFlange_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::action::StepFlange_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const asystr2_interface::action::StepFlange_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__StepFlange_SendGoal_Request
    std::shared_ptr<asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__StepFlange_SendGoal_Request
    std::shared_ptr<asystr2_interface::action::StepFlange_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StepFlange_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const StepFlange_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StepFlange_SendGoal_Request_

// alias to use template instance with default allocator
using StepFlange_SendGoal_Request =
  asystr2_interface::action::StepFlange_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__StepFlange_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__StepFlange_SendGoal_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct StepFlange_SendGoal_Response_
{
  using Type = StepFlange_SendGoal_Response_<ContainerAllocator>;

  explicit StepFlange_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit StepFlange_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__StepFlange_SendGoal_Response
    std::shared_ptr<asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__StepFlange_SendGoal_Response
    std::shared_ptr<asystr2_interface::action::StepFlange_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StepFlange_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const StepFlange_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StepFlange_SendGoal_Response_

// alias to use template instance with default allocator
using StepFlange_SendGoal_Response =
  asystr2_interface::action::StepFlange_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace action
{

struct StepFlange_SendGoal
{
  using Request = asystr2_interface::action::StepFlange_SendGoal_Request;
  using Response = asystr2_interface::action::StepFlange_SendGoal_Response;
};

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__StepFlange_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__StepFlange_GetResult_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct StepFlange_GetResult_Request_
{
  using Type = StepFlange_GetResult_Request_<ContainerAllocator>;

  explicit StepFlange_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit StepFlange_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__StepFlange_GetResult_Request
    std::shared_ptr<asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__StepFlange_GetResult_Request
    std::shared_ptr<asystr2_interface::action::StepFlange_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StepFlange_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const StepFlange_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StepFlange_GetResult_Request_

// alias to use template instance with default allocator
using StepFlange_GetResult_Request =
  asystr2_interface::action::StepFlange_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'result'
// already included above
// #include "asystr2_interface/action/detail/step_flange__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__StepFlange_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__StepFlange_GetResult_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct StepFlange_GetResult_Response_
{
  using Type = StepFlange_GetResult_Response_<ContainerAllocator>;

  explicit StepFlange_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit StepFlange_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::action::StepFlange_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const asystr2_interface::action::StepFlange_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__StepFlange_GetResult_Response
    std::shared_ptr<asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__StepFlange_GetResult_Response
    std::shared_ptr<asystr2_interface::action::StepFlange_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StepFlange_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const StepFlange_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StepFlange_GetResult_Response_

// alias to use template instance with default allocator
using StepFlange_GetResult_Response =
  asystr2_interface::action::StepFlange_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace action
{

struct StepFlange_GetResult
{
  using Request = asystr2_interface::action::StepFlange_GetResult_Request;
  using Response = asystr2_interface::action::StepFlange_GetResult_Response;
};

}  // namespace action

}  // namespace asystr2_interface


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "asystr2_interface/action/detail/step_flange__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__asystr2_interface__action__StepFlange_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__action__StepFlange_FeedbackMessage __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct StepFlange_FeedbackMessage_
{
  using Type = StepFlange_FeedbackMessage_<ContainerAllocator>;

  explicit StepFlange_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit StepFlange_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const asystr2_interface::action::StepFlange_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__action__StepFlange_FeedbackMessage
    std::shared_ptr<asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__action__StepFlange_FeedbackMessage
    std::shared_ptr<asystr2_interface::action::StepFlange_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const StepFlange_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const StepFlange_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct StepFlange_FeedbackMessage_

// alias to use template instance with default allocator
using StepFlange_FeedbackMessage =
  asystr2_interface::action::StepFlange_FeedbackMessage_<std::allocator<void>>;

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

struct StepFlange
{
  /// The goal message defined in the action definition.
  using Goal = asystr2_interface::action::StepFlange_Goal;
  /// The result message defined in the action definition.
  using Result = asystr2_interface::action::StepFlange_Result;
  /// The feedback message defined in the action definition.
  using Feedback = asystr2_interface::action::StepFlange_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = asystr2_interface::action::StepFlange_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = asystr2_interface::action::StepFlange_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = asystr2_interface::action::StepFlange_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct StepFlange StepFlange;

}  // namespace action

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__ACTION__DETAIL__STEP_FLANGE__STRUCT_HPP_
