// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from asystr2_interface:msg/TINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__TINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_
#define ASYSTR2_INTERFACE__MSG__DETAIL__TINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "asystr2_interface/msg/detail/tinf_digital_input_output__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace asystr2_interface
{

namespace msg
{

namespace builder
{

class Init_TINFDigitalInputOutput_digital_input_output_8
{
public:
  explicit Init_TINFDigitalInputOutput_digital_input_output_8(::asystr2_interface::msg::TINFDigitalInputOutput & msg)
  : msg_(msg)
  {}
  ::asystr2_interface::msg::TINFDigitalInputOutput digital_input_output_8(::asystr2_interface::msg::TINFDigitalInputOutput::_digital_input_output_8_type arg)
  {
    msg_.digital_input_output_8 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::asystr2_interface::msg::TINFDigitalInputOutput msg_;
};

class Init_TINFDigitalInputOutput_digital_input_output_7
{
public:
  explicit Init_TINFDigitalInputOutput_digital_input_output_7(::asystr2_interface::msg::TINFDigitalInputOutput & msg)
  : msg_(msg)
  {}
  Init_TINFDigitalInputOutput_digital_input_output_8 digital_input_output_7(::asystr2_interface::msg::TINFDigitalInputOutput::_digital_input_output_7_type arg)
  {
    msg_.digital_input_output_7 = std::move(arg);
    return Init_TINFDigitalInputOutput_digital_input_output_8(msg_);
  }

private:
  ::asystr2_interface::msg::TINFDigitalInputOutput msg_;
};

class Init_TINFDigitalInputOutput_digital_input_output_6
{
public:
  explicit Init_TINFDigitalInputOutput_digital_input_output_6(::asystr2_interface::msg::TINFDigitalInputOutput & msg)
  : msg_(msg)
  {}
  Init_TINFDigitalInputOutput_digital_input_output_7 digital_input_output_6(::asystr2_interface::msg::TINFDigitalInputOutput::_digital_input_output_6_type arg)
  {
    msg_.digital_input_output_6 = std::move(arg);
    return Init_TINFDigitalInputOutput_digital_input_output_7(msg_);
  }

private:
  ::asystr2_interface::msg::TINFDigitalInputOutput msg_;
};

class Init_TINFDigitalInputOutput_digital_input_output_5
{
public:
  explicit Init_TINFDigitalInputOutput_digital_input_output_5(::asystr2_interface::msg::TINFDigitalInputOutput & msg)
  : msg_(msg)
  {}
  Init_TINFDigitalInputOutput_digital_input_output_6 digital_input_output_5(::asystr2_interface::msg::TINFDigitalInputOutput::_digital_input_output_5_type arg)
  {
    msg_.digital_input_output_5 = std::move(arg);
    return Init_TINFDigitalInputOutput_digital_input_output_6(msg_);
  }

private:
  ::asystr2_interface::msg::TINFDigitalInputOutput msg_;
};

class Init_TINFDigitalInputOutput_digital_input_output_4
{
public:
  explicit Init_TINFDigitalInputOutput_digital_input_output_4(::asystr2_interface::msg::TINFDigitalInputOutput & msg)
  : msg_(msg)
  {}
  Init_TINFDigitalInputOutput_digital_input_output_5 digital_input_output_4(::asystr2_interface::msg::TINFDigitalInputOutput::_digital_input_output_4_type arg)
  {
    msg_.digital_input_output_4 = std::move(arg);
    return Init_TINFDigitalInputOutput_digital_input_output_5(msg_);
  }

private:
  ::asystr2_interface::msg::TINFDigitalInputOutput msg_;
};

class Init_TINFDigitalInputOutput_digital_input_output_3
{
public:
  explicit Init_TINFDigitalInputOutput_digital_input_output_3(::asystr2_interface::msg::TINFDigitalInputOutput & msg)
  : msg_(msg)
  {}
  Init_TINFDigitalInputOutput_digital_input_output_4 digital_input_output_3(::asystr2_interface::msg::TINFDigitalInputOutput::_digital_input_output_3_type arg)
  {
    msg_.digital_input_output_3 = std::move(arg);
    return Init_TINFDigitalInputOutput_digital_input_output_4(msg_);
  }

private:
  ::asystr2_interface::msg::TINFDigitalInputOutput msg_;
};

class Init_TINFDigitalInputOutput_digital_input_output_2
{
public:
  explicit Init_TINFDigitalInputOutput_digital_input_output_2(::asystr2_interface::msg::TINFDigitalInputOutput & msg)
  : msg_(msg)
  {}
  Init_TINFDigitalInputOutput_digital_input_output_3 digital_input_output_2(::asystr2_interface::msg::TINFDigitalInputOutput::_digital_input_output_2_type arg)
  {
    msg_.digital_input_output_2 = std::move(arg);
    return Init_TINFDigitalInputOutput_digital_input_output_3(msg_);
  }

private:
  ::asystr2_interface::msg::TINFDigitalInputOutput msg_;
};

class Init_TINFDigitalInputOutput_digital_input_output_1
{
public:
  Init_TINFDigitalInputOutput_digital_input_output_1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TINFDigitalInputOutput_digital_input_output_2 digital_input_output_1(::asystr2_interface::msg::TINFDigitalInputOutput::_digital_input_output_1_type arg)
  {
    msg_.digital_input_output_1 = std::move(arg);
    return Init_TINFDigitalInputOutput_digital_input_output_2(msg_);
  }

private:
  ::asystr2_interface::msg::TINFDigitalInputOutput msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::asystr2_interface::msg::TINFDigitalInputOutput>()
{
  return asystr2_interface::msg::builder::Init_TINFDigitalInputOutput_digital_input_output_1();
}

}  // namespace asystr2_interface

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__TINF_DIGITAL_INPUT_OUTPUT__BUILDER_HPP_
