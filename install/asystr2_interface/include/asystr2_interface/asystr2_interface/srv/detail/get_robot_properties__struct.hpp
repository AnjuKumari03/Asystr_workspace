// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from asystr2_interface:srv/GetRobotProperties.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__GET_ROBOT_PROPERTIES__STRUCT_HPP_
#define ASYSTR2_INTERFACE__SRV__DETAIL__GET_ROBOT_PROPERTIES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__GetRobotProperties_Request __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__GetRobotProperties_Request __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetRobotProperties_Request_
{
  using Type = GetRobotProperties_Request_<ContainerAllocator>;

  explicit GetRobotProperties_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit GetRobotProperties_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__GetRobotProperties_Request
    std::shared_ptr<asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__GetRobotProperties_Request
    std::shared_ptr<asystr2_interface::srv::GetRobotProperties_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetRobotProperties_Request_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetRobotProperties_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetRobotProperties_Request_

// alias to use template instance with default allocator
using GetRobotProperties_Request =
  asystr2_interface::srv::GetRobotProperties_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface


#ifndef _WIN32
# define DEPRECATED__asystr2_interface__srv__GetRobotProperties_Response __attribute__((deprecated))
#else
# define DEPRECATED__asystr2_interface__srv__GetRobotProperties_Response __declspec(deprecated)
#endif

namespace asystr2_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetRobotProperties_Response_
{
  using Type = GetRobotProperties_Response_<ContainerAllocator>;

  explicit GetRobotProperties_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->gravity_parameter = 0.0;
      this->min_j1 = 0.0;
      this->max_j1 = 0.0;
      this->vel_limit_j1 = 0.0;
      this->acc_limit_j1 = 0.0;
      this->jerk_limit_j1 = 0.0;
      this->min_j2 = 0.0;
      this->max_j2 = 0.0;
      this->vel_limit_j2 = 0.0;
      this->acc_limit_j2 = 0.0;
      this->jerk_limit_j2 = 0.0;
      this->min_j3 = 0.0;
      this->max_j3 = 0.0;
      this->vel_limit_j3 = 0.0;
      this->acc_limit_j3 = 0.0;
      this->jerk_limit_j3 = 0.0;
      this->min_j4 = 0.0;
      this->max_j4 = 0.0;
      this->vel_limit_j4 = 0.0;
      this->acc_limit_j4 = 0.0;
      this->jerk_limit_j4 = 0.0;
      this->min_j5 = 0.0;
      this->max_j5 = 0.0;
      this->vel_limit_j5 = 0.0;
      this->acc_limit_j5 = 0.0;
      this->jerk_limit_j5 = 0.0;
      this->min_j6 = 0.0;
      this->max_j6 = 0.0;
      this->vel_limit_j6 = 0.0;
      this->acc_limit_j6 = 0.0;
      this->jerk_limit_j6 = 0.0;
      this->min_x = 0.0;
      this->max_x = 0.0;
      this->min_y = 0.0;
      this->max_y = 0.0;
      this->min_z = 0.0;
      this->max_z = 0.0;
      this->max_end_effector_vel = 0.0;
      this->max_end_effector_acc = 0.0;
      this->max_end_effector_jerk = 0.0;
      this->min_radius = 0.0;
      this->max_radius = 0.0;
    }
  }

  explicit GetRobotProperties_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->gravity_parameter = 0.0;
      this->min_j1 = 0.0;
      this->max_j1 = 0.0;
      this->vel_limit_j1 = 0.0;
      this->acc_limit_j1 = 0.0;
      this->jerk_limit_j1 = 0.0;
      this->min_j2 = 0.0;
      this->max_j2 = 0.0;
      this->vel_limit_j2 = 0.0;
      this->acc_limit_j2 = 0.0;
      this->jerk_limit_j2 = 0.0;
      this->min_j3 = 0.0;
      this->max_j3 = 0.0;
      this->vel_limit_j3 = 0.0;
      this->acc_limit_j3 = 0.0;
      this->jerk_limit_j3 = 0.0;
      this->min_j4 = 0.0;
      this->max_j4 = 0.0;
      this->vel_limit_j4 = 0.0;
      this->acc_limit_j4 = 0.0;
      this->jerk_limit_j4 = 0.0;
      this->min_j5 = 0.0;
      this->max_j5 = 0.0;
      this->vel_limit_j5 = 0.0;
      this->acc_limit_j5 = 0.0;
      this->jerk_limit_j5 = 0.0;
      this->min_j6 = 0.0;
      this->max_j6 = 0.0;
      this->vel_limit_j6 = 0.0;
      this->acc_limit_j6 = 0.0;
      this->jerk_limit_j6 = 0.0;
      this->min_x = 0.0;
      this->max_x = 0.0;
      this->min_y = 0.0;
      this->max_y = 0.0;
      this->min_z = 0.0;
      this->max_z = 0.0;
      this->max_end_effector_vel = 0.0;
      this->max_end_effector_acc = 0.0;
      this->max_end_effector_jerk = 0.0;
      this->min_radius = 0.0;
      this->max_radius = 0.0;
    }
  }

  // field types and members
  using _dh_parameters_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _dh_parameters_type dh_parameters;
  using _mass_parameters_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _mass_parameters_type mass_parameters;
  using _length_parameters_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _length_parameters_type length_parameters;
  using _gravity_parameter_type =
    double;
  _gravity_parameter_type gravity_parameter;
  using _min_j1_type =
    double;
  _min_j1_type min_j1;
  using _max_j1_type =
    double;
  _max_j1_type max_j1;
  using _vel_limit_j1_type =
    double;
  _vel_limit_j1_type vel_limit_j1;
  using _acc_limit_j1_type =
    double;
  _acc_limit_j1_type acc_limit_j1;
  using _jerk_limit_j1_type =
    double;
  _jerk_limit_j1_type jerk_limit_j1;
  using _min_j2_type =
    double;
  _min_j2_type min_j2;
  using _max_j2_type =
    double;
  _max_j2_type max_j2;
  using _vel_limit_j2_type =
    double;
  _vel_limit_j2_type vel_limit_j2;
  using _acc_limit_j2_type =
    double;
  _acc_limit_j2_type acc_limit_j2;
  using _jerk_limit_j2_type =
    double;
  _jerk_limit_j2_type jerk_limit_j2;
  using _min_j3_type =
    double;
  _min_j3_type min_j3;
  using _max_j3_type =
    double;
  _max_j3_type max_j3;
  using _vel_limit_j3_type =
    double;
  _vel_limit_j3_type vel_limit_j3;
  using _acc_limit_j3_type =
    double;
  _acc_limit_j3_type acc_limit_j3;
  using _jerk_limit_j3_type =
    double;
  _jerk_limit_j3_type jerk_limit_j3;
  using _min_j4_type =
    double;
  _min_j4_type min_j4;
  using _max_j4_type =
    double;
  _max_j4_type max_j4;
  using _vel_limit_j4_type =
    double;
  _vel_limit_j4_type vel_limit_j4;
  using _acc_limit_j4_type =
    double;
  _acc_limit_j4_type acc_limit_j4;
  using _jerk_limit_j4_type =
    double;
  _jerk_limit_j4_type jerk_limit_j4;
  using _min_j5_type =
    double;
  _min_j5_type min_j5;
  using _max_j5_type =
    double;
  _max_j5_type max_j5;
  using _vel_limit_j5_type =
    double;
  _vel_limit_j5_type vel_limit_j5;
  using _acc_limit_j5_type =
    double;
  _acc_limit_j5_type acc_limit_j5;
  using _jerk_limit_j5_type =
    double;
  _jerk_limit_j5_type jerk_limit_j5;
  using _min_j6_type =
    double;
  _min_j6_type min_j6;
  using _max_j6_type =
    double;
  _max_j6_type max_j6;
  using _vel_limit_j6_type =
    double;
  _vel_limit_j6_type vel_limit_j6;
  using _acc_limit_j6_type =
    double;
  _acc_limit_j6_type acc_limit_j6;
  using _jerk_limit_j6_type =
    double;
  _jerk_limit_j6_type jerk_limit_j6;
  using _min_x_type =
    double;
  _min_x_type min_x;
  using _max_x_type =
    double;
  _max_x_type max_x;
  using _min_y_type =
    double;
  _min_y_type min_y;
  using _max_y_type =
    double;
  _max_y_type max_y;
  using _min_z_type =
    double;
  _min_z_type min_z;
  using _max_z_type =
    double;
  _max_z_type max_z;
  using _max_end_effector_vel_type =
    double;
  _max_end_effector_vel_type max_end_effector_vel;
  using _max_end_effector_acc_type =
    double;
  _max_end_effector_acc_type max_end_effector_acc;
  using _max_end_effector_jerk_type =
    double;
  _max_end_effector_jerk_type max_end_effector_jerk;
  using _min_radius_type =
    double;
  _min_radius_type min_radius;
  using _max_radius_type =
    double;
  _max_radius_type max_radius;

  // setters for named parameter idiom
  Type & set__dh_parameters(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->dh_parameters = _arg;
    return *this;
  }
  Type & set__mass_parameters(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->mass_parameters = _arg;
    return *this;
  }
  Type & set__length_parameters(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->length_parameters = _arg;
    return *this;
  }
  Type & set__gravity_parameter(
    const double & _arg)
  {
    this->gravity_parameter = _arg;
    return *this;
  }
  Type & set__min_j1(
    const double & _arg)
  {
    this->min_j1 = _arg;
    return *this;
  }
  Type & set__max_j1(
    const double & _arg)
  {
    this->max_j1 = _arg;
    return *this;
  }
  Type & set__vel_limit_j1(
    const double & _arg)
  {
    this->vel_limit_j1 = _arg;
    return *this;
  }
  Type & set__acc_limit_j1(
    const double & _arg)
  {
    this->acc_limit_j1 = _arg;
    return *this;
  }
  Type & set__jerk_limit_j1(
    const double & _arg)
  {
    this->jerk_limit_j1 = _arg;
    return *this;
  }
  Type & set__min_j2(
    const double & _arg)
  {
    this->min_j2 = _arg;
    return *this;
  }
  Type & set__max_j2(
    const double & _arg)
  {
    this->max_j2 = _arg;
    return *this;
  }
  Type & set__vel_limit_j2(
    const double & _arg)
  {
    this->vel_limit_j2 = _arg;
    return *this;
  }
  Type & set__acc_limit_j2(
    const double & _arg)
  {
    this->acc_limit_j2 = _arg;
    return *this;
  }
  Type & set__jerk_limit_j2(
    const double & _arg)
  {
    this->jerk_limit_j2 = _arg;
    return *this;
  }
  Type & set__min_j3(
    const double & _arg)
  {
    this->min_j3 = _arg;
    return *this;
  }
  Type & set__max_j3(
    const double & _arg)
  {
    this->max_j3 = _arg;
    return *this;
  }
  Type & set__vel_limit_j3(
    const double & _arg)
  {
    this->vel_limit_j3 = _arg;
    return *this;
  }
  Type & set__acc_limit_j3(
    const double & _arg)
  {
    this->acc_limit_j3 = _arg;
    return *this;
  }
  Type & set__jerk_limit_j3(
    const double & _arg)
  {
    this->jerk_limit_j3 = _arg;
    return *this;
  }
  Type & set__min_j4(
    const double & _arg)
  {
    this->min_j4 = _arg;
    return *this;
  }
  Type & set__max_j4(
    const double & _arg)
  {
    this->max_j4 = _arg;
    return *this;
  }
  Type & set__vel_limit_j4(
    const double & _arg)
  {
    this->vel_limit_j4 = _arg;
    return *this;
  }
  Type & set__acc_limit_j4(
    const double & _arg)
  {
    this->acc_limit_j4 = _arg;
    return *this;
  }
  Type & set__jerk_limit_j4(
    const double & _arg)
  {
    this->jerk_limit_j4 = _arg;
    return *this;
  }
  Type & set__min_j5(
    const double & _arg)
  {
    this->min_j5 = _arg;
    return *this;
  }
  Type & set__max_j5(
    const double & _arg)
  {
    this->max_j5 = _arg;
    return *this;
  }
  Type & set__vel_limit_j5(
    const double & _arg)
  {
    this->vel_limit_j5 = _arg;
    return *this;
  }
  Type & set__acc_limit_j5(
    const double & _arg)
  {
    this->acc_limit_j5 = _arg;
    return *this;
  }
  Type & set__jerk_limit_j5(
    const double & _arg)
  {
    this->jerk_limit_j5 = _arg;
    return *this;
  }
  Type & set__min_j6(
    const double & _arg)
  {
    this->min_j6 = _arg;
    return *this;
  }
  Type & set__max_j6(
    const double & _arg)
  {
    this->max_j6 = _arg;
    return *this;
  }
  Type & set__vel_limit_j6(
    const double & _arg)
  {
    this->vel_limit_j6 = _arg;
    return *this;
  }
  Type & set__acc_limit_j6(
    const double & _arg)
  {
    this->acc_limit_j6 = _arg;
    return *this;
  }
  Type & set__jerk_limit_j6(
    const double & _arg)
  {
    this->jerk_limit_j6 = _arg;
    return *this;
  }
  Type & set__min_x(
    const double & _arg)
  {
    this->min_x = _arg;
    return *this;
  }
  Type & set__max_x(
    const double & _arg)
  {
    this->max_x = _arg;
    return *this;
  }
  Type & set__min_y(
    const double & _arg)
  {
    this->min_y = _arg;
    return *this;
  }
  Type & set__max_y(
    const double & _arg)
  {
    this->max_y = _arg;
    return *this;
  }
  Type & set__min_z(
    const double & _arg)
  {
    this->min_z = _arg;
    return *this;
  }
  Type & set__max_z(
    const double & _arg)
  {
    this->max_z = _arg;
    return *this;
  }
  Type & set__max_end_effector_vel(
    const double & _arg)
  {
    this->max_end_effector_vel = _arg;
    return *this;
  }
  Type & set__max_end_effector_acc(
    const double & _arg)
  {
    this->max_end_effector_acc = _arg;
    return *this;
  }
  Type & set__max_end_effector_jerk(
    const double & _arg)
  {
    this->max_end_effector_jerk = _arg;
    return *this;
  }
  Type & set__min_radius(
    const double & _arg)
  {
    this->min_radius = _arg;
    return *this;
  }
  Type & set__max_radius(
    const double & _arg)
  {
    this->max_radius = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__asystr2_interface__srv__GetRobotProperties_Response
    std::shared_ptr<asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__asystr2_interface__srv__GetRobotProperties_Response
    std::shared_ptr<asystr2_interface::srv::GetRobotProperties_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetRobotProperties_Response_ & other) const
  {
    if (this->dh_parameters != other.dh_parameters) {
      return false;
    }
    if (this->mass_parameters != other.mass_parameters) {
      return false;
    }
    if (this->length_parameters != other.length_parameters) {
      return false;
    }
    if (this->gravity_parameter != other.gravity_parameter) {
      return false;
    }
    if (this->min_j1 != other.min_j1) {
      return false;
    }
    if (this->max_j1 != other.max_j1) {
      return false;
    }
    if (this->vel_limit_j1 != other.vel_limit_j1) {
      return false;
    }
    if (this->acc_limit_j1 != other.acc_limit_j1) {
      return false;
    }
    if (this->jerk_limit_j1 != other.jerk_limit_j1) {
      return false;
    }
    if (this->min_j2 != other.min_j2) {
      return false;
    }
    if (this->max_j2 != other.max_j2) {
      return false;
    }
    if (this->vel_limit_j2 != other.vel_limit_j2) {
      return false;
    }
    if (this->acc_limit_j2 != other.acc_limit_j2) {
      return false;
    }
    if (this->jerk_limit_j2 != other.jerk_limit_j2) {
      return false;
    }
    if (this->min_j3 != other.min_j3) {
      return false;
    }
    if (this->max_j3 != other.max_j3) {
      return false;
    }
    if (this->vel_limit_j3 != other.vel_limit_j3) {
      return false;
    }
    if (this->acc_limit_j3 != other.acc_limit_j3) {
      return false;
    }
    if (this->jerk_limit_j3 != other.jerk_limit_j3) {
      return false;
    }
    if (this->min_j4 != other.min_j4) {
      return false;
    }
    if (this->max_j4 != other.max_j4) {
      return false;
    }
    if (this->vel_limit_j4 != other.vel_limit_j4) {
      return false;
    }
    if (this->acc_limit_j4 != other.acc_limit_j4) {
      return false;
    }
    if (this->jerk_limit_j4 != other.jerk_limit_j4) {
      return false;
    }
    if (this->min_j5 != other.min_j5) {
      return false;
    }
    if (this->max_j5 != other.max_j5) {
      return false;
    }
    if (this->vel_limit_j5 != other.vel_limit_j5) {
      return false;
    }
    if (this->acc_limit_j5 != other.acc_limit_j5) {
      return false;
    }
    if (this->jerk_limit_j5 != other.jerk_limit_j5) {
      return false;
    }
    if (this->min_j6 != other.min_j6) {
      return false;
    }
    if (this->max_j6 != other.max_j6) {
      return false;
    }
    if (this->vel_limit_j6 != other.vel_limit_j6) {
      return false;
    }
    if (this->acc_limit_j6 != other.acc_limit_j6) {
      return false;
    }
    if (this->jerk_limit_j6 != other.jerk_limit_j6) {
      return false;
    }
    if (this->min_x != other.min_x) {
      return false;
    }
    if (this->max_x != other.max_x) {
      return false;
    }
    if (this->min_y != other.min_y) {
      return false;
    }
    if (this->max_y != other.max_y) {
      return false;
    }
    if (this->min_z != other.min_z) {
      return false;
    }
    if (this->max_z != other.max_z) {
      return false;
    }
    if (this->max_end_effector_vel != other.max_end_effector_vel) {
      return false;
    }
    if (this->max_end_effector_acc != other.max_end_effector_acc) {
      return false;
    }
    if (this->max_end_effector_jerk != other.max_end_effector_jerk) {
      return false;
    }
    if (this->min_radius != other.min_radius) {
      return false;
    }
    if (this->max_radius != other.max_radius) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetRobotProperties_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetRobotProperties_Response_

// alias to use template instance with default allocator
using GetRobotProperties_Response =
  asystr2_interface::srv::GetRobotProperties_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace asystr2_interface

namespace asystr2_interface
{

namespace srv
{

struct GetRobotProperties
{
  using Request = asystr2_interface::srv::GetRobotProperties_Request;
  using Response = asystr2_interface::srv::GetRobotProperties_Response;
};

}  // namespace srv

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__GET_ROBOT_PROPERTIES__STRUCT_HPP_
