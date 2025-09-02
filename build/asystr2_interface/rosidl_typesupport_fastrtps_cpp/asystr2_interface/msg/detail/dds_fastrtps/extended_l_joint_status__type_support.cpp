// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from asystr2_interface:msg/ExtendedLJointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/extended_l_joint_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "asystr2_interface/msg/detail/extended_l_joint_status__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace asystr2_interface
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_serialize(
  const asystr2_interface::msg::ExtendedLJointStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: hardfault_forced_hard_fault_flag
  cdr << (ros_message.hardfault_forced_hard_fault_flag ? true : false);
  // Member: hardfault_bus_fault_vec_table_flag
  cdr << (ros_message.hardfault_bus_fault_vec_table_flag ? true : false);
  // Member: usagefault_div_by_zero_flag
  cdr << (ros_message.usagefault_div_by_zero_flag ? true : false);
  // Member: usagefault_unaligned_access_flag
  cdr << (ros_message.usagefault_unaligned_access_flag ? true : false);
  // Member: usagefault_no_coprocessor_flag
  cdr << (ros_message.usagefault_no_coprocessor_flag ? true : false);
  // Member: usagefault_invalid_pc_load_flag
  cdr << (ros_message.usagefault_invalid_pc_load_flag ? true : false);
  // Member: usagefault_invalid_state_flag
  cdr << (ros_message.usagefault_invalid_state_flag ? true : false);
  // Member: usagefault_undefined_instruction_flag
  cdr << (ros_message.usagefault_undefined_instruction_flag ? true : false);
  // Member: busfault_valid_fault_address_flag
  cdr << (ros_message.busfault_valid_fault_address_flag ? true : false);
  // Member: busfault_floating_point_lazy_state_flag
  cdr << (ros_message.busfault_floating_point_lazy_state_flag ? true : false);
  // Member: busfault_exception_entry_stack_flag
  cdr << (ros_message.busfault_exception_entry_stack_flag ? true : false);
  // Member: busfault_exception_return_unstack_flag
  cdr << (ros_message.busfault_exception_return_unstack_flag ? true : false);
  // Member: busfault_imprecise_data_bus_error_flag
  cdr << (ros_message.busfault_imprecise_data_bus_error_flag ? true : false);
  // Member: busfault_precise_data_bus_error_flag
  cdr << (ros_message.busfault_precise_data_bus_error_flag ? true : false);
  // Member: busfault_instruction_bus_error_flag
  cdr << (ros_message.busfault_instruction_bus_error_flag ? true : false);
  // Member: memfault_instruction_access_violation_flag
  cdr << (ros_message.memfault_instruction_access_violation_flag ? true : false);
  // Member: memfault_data_access_violation_flag
  cdr << (ros_message.memfault_data_access_violation_flag ? true : false);
  // Member: memfault_exception_return_unstack_flag
  cdr << (ros_message.memfault_exception_return_unstack_flag ? true : false);
  // Member: memfault_exception_entry_stack_flag
  cdr << (ros_message.memfault_exception_entry_stack_flag ? true : false);
  // Member: memfault_floating_point_lazy_state_flag
  cdr << (ros_message.memfault_floating_point_lazy_state_flag ? true : false);
  // Member: memfault_valid_fault_address_flag
  cdr << (ros_message.memfault_valid_fault_address_flag ? true : false);
  // Member: motor_bus_voltage
  cdr << ros_message.motor_bus_voltage;
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  asystr2_interface::msg::ExtendedLJointStatus & ros_message)
{
  // Member: hardfault_forced_hard_fault_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.hardfault_forced_hard_fault_flag = tmp ? true : false;
  }

  // Member: hardfault_bus_fault_vec_table_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.hardfault_bus_fault_vec_table_flag = tmp ? true : false;
  }

  // Member: usagefault_div_by_zero_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.usagefault_div_by_zero_flag = tmp ? true : false;
  }

  // Member: usagefault_unaligned_access_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.usagefault_unaligned_access_flag = tmp ? true : false;
  }

  // Member: usagefault_no_coprocessor_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.usagefault_no_coprocessor_flag = tmp ? true : false;
  }

  // Member: usagefault_invalid_pc_load_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.usagefault_invalid_pc_load_flag = tmp ? true : false;
  }

  // Member: usagefault_invalid_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.usagefault_invalid_state_flag = tmp ? true : false;
  }

  // Member: usagefault_undefined_instruction_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.usagefault_undefined_instruction_flag = tmp ? true : false;
  }

  // Member: busfault_valid_fault_address_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.busfault_valid_fault_address_flag = tmp ? true : false;
  }

  // Member: busfault_floating_point_lazy_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.busfault_floating_point_lazy_state_flag = tmp ? true : false;
  }

  // Member: busfault_exception_entry_stack_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.busfault_exception_entry_stack_flag = tmp ? true : false;
  }

  // Member: busfault_exception_return_unstack_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.busfault_exception_return_unstack_flag = tmp ? true : false;
  }

  // Member: busfault_imprecise_data_bus_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.busfault_imprecise_data_bus_error_flag = tmp ? true : false;
  }

  // Member: busfault_precise_data_bus_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.busfault_precise_data_bus_error_flag = tmp ? true : false;
  }

  // Member: busfault_instruction_bus_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.busfault_instruction_bus_error_flag = tmp ? true : false;
  }

  // Member: memfault_instruction_access_violation_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.memfault_instruction_access_violation_flag = tmp ? true : false;
  }

  // Member: memfault_data_access_violation_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.memfault_data_access_violation_flag = tmp ? true : false;
  }

  // Member: memfault_exception_return_unstack_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.memfault_exception_return_unstack_flag = tmp ? true : false;
  }

  // Member: memfault_exception_entry_stack_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.memfault_exception_entry_stack_flag = tmp ? true : false;
  }

  // Member: memfault_floating_point_lazy_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.memfault_floating_point_lazy_state_flag = tmp ? true : false;
  }

  // Member: memfault_valid_fault_address_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.memfault_valid_fault_address_flag = tmp ? true : false;
  }

  // Member: motor_bus_voltage
  cdr >> ros_message.motor_bus_voltage;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
get_serialized_size(
  const asystr2_interface::msg::ExtendedLJointStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: hardfault_forced_hard_fault_flag
  {
    size_t item_size = sizeof(ros_message.hardfault_forced_hard_fault_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: hardfault_bus_fault_vec_table_flag
  {
    size_t item_size = sizeof(ros_message.hardfault_bus_fault_vec_table_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: usagefault_div_by_zero_flag
  {
    size_t item_size = sizeof(ros_message.usagefault_div_by_zero_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: usagefault_unaligned_access_flag
  {
    size_t item_size = sizeof(ros_message.usagefault_unaligned_access_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: usagefault_no_coprocessor_flag
  {
    size_t item_size = sizeof(ros_message.usagefault_no_coprocessor_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: usagefault_invalid_pc_load_flag
  {
    size_t item_size = sizeof(ros_message.usagefault_invalid_pc_load_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: usagefault_invalid_state_flag
  {
    size_t item_size = sizeof(ros_message.usagefault_invalid_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: usagefault_undefined_instruction_flag
  {
    size_t item_size = sizeof(ros_message.usagefault_undefined_instruction_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: busfault_valid_fault_address_flag
  {
    size_t item_size = sizeof(ros_message.busfault_valid_fault_address_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: busfault_floating_point_lazy_state_flag
  {
    size_t item_size = sizeof(ros_message.busfault_floating_point_lazy_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: busfault_exception_entry_stack_flag
  {
    size_t item_size = sizeof(ros_message.busfault_exception_entry_stack_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: busfault_exception_return_unstack_flag
  {
    size_t item_size = sizeof(ros_message.busfault_exception_return_unstack_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: busfault_imprecise_data_bus_error_flag
  {
    size_t item_size = sizeof(ros_message.busfault_imprecise_data_bus_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: busfault_precise_data_bus_error_flag
  {
    size_t item_size = sizeof(ros_message.busfault_precise_data_bus_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: busfault_instruction_bus_error_flag
  {
    size_t item_size = sizeof(ros_message.busfault_instruction_bus_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: memfault_instruction_access_violation_flag
  {
    size_t item_size = sizeof(ros_message.memfault_instruction_access_violation_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: memfault_data_access_violation_flag
  {
    size_t item_size = sizeof(ros_message.memfault_data_access_violation_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: memfault_exception_return_unstack_flag
  {
    size_t item_size = sizeof(ros_message.memfault_exception_return_unstack_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: memfault_exception_entry_stack_flag
  {
    size_t item_size = sizeof(ros_message.memfault_exception_entry_stack_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: memfault_floating_point_lazy_state_flag
  {
    size_t item_size = sizeof(ros_message.memfault_floating_point_lazy_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: memfault_valid_fault_address_flag
  {
    size_t item_size = sizeof(ros_message.memfault_valid_fault_address_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: motor_bus_voltage
  {
    size_t item_size = sizeof(ros_message.motor_bus_voltage);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_asystr2_interface
max_serialized_size_ExtendedLJointStatus(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;


  // Member: hardfault_forced_hard_fault_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: hardfault_bus_fault_vec_table_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: usagefault_div_by_zero_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: usagefault_unaligned_access_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: usagefault_no_coprocessor_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: usagefault_invalid_pc_load_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: usagefault_invalid_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: usagefault_undefined_instruction_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: busfault_valid_fault_address_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: busfault_floating_point_lazy_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: busfault_exception_entry_stack_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: busfault_exception_return_unstack_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: busfault_imprecise_data_bus_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: busfault_precise_data_bus_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: busfault_instruction_bus_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: memfault_instruction_access_violation_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: memfault_data_access_violation_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: memfault_exception_return_unstack_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: memfault_exception_entry_stack_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: memfault_floating_point_lazy_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: memfault_valid_fault_address_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: motor_bus_voltage
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = asystr2_interface::msg::ExtendedLJointStatus;
    is_plain =
      (
      offsetof(DataType, motor_bus_voltage) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _ExtendedLJointStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::ExtendedLJointStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _ExtendedLJointStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<asystr2_interface::msg::ExtendedLJointStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _ExtendedLJointStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const asystr2_interface::msg::ExtendedLJointStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _ExtendedLJointStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_ExtendedLJointStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _ExtendedLJointStatus__callbacks = {
  "asystr2_interface::msg",
  "ExtendedLJointStatus",
  _ExtendedLJointStatus__cdr_serialize,
  _ExtendedLJointStatus__cdr_deserialize,
  _ExtendedLJointStatus__get_serialized_size,
  _ExtendedLJointStatus__max_serialized_size
};

static rosidl_message_type_support_t _ExtendedLJointStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_ExtendedLJointStatus__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace asystr2_interface

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_asystr2_interface
const rosidl_message_type_support_t *
get_message_type_support_handle<asystr2_interface::msg::ExtendedLJointStatus>()
{
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_ExtendedLJointStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, asystr2_interface, msg, ExtendedLJointStatus)() {
  return &asystr2_interface::msg::typesupport_fastrtps_cpp::_ExtendedLJointStatus__handle;
}

#ifdef __cplusplus
}
#endif
