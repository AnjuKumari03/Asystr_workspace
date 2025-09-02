// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from asystr2_interface:msg/ExtendedLJointStatus.idl
// generated code does not contain a copyright notice
#include "asystr2_interface/msg/detail/extended_l_joint_status__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "asystr2_interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "asystr2_interface/msg/detail/extended_l_joint_status__struct.h"
#include "asystr2_interface/msg/detail/extended_l_joint_status__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _ExtendedLJointStatus__ros_msg_type = asystr2_interface__msg__ExtendedLJointStatus;

static bool _ExtendedLJointStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ExtendedLJointStatus__ros_msg_type * ros_message = static_cast<const _ExtendedLJointStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: hardfault_forced_hard_fault_flag
  {
    cdr << (ros_message->hardfault_forced_hard_fault_flag ? true : false);
  }

  // Field name: hardfault_bus_fault_vec_table_flag
  {
    cdr << (ros_message->hardfault_bus_fault_vec_table_flag ? true : false);
  }

  // Field name: usagefault_div_by_zero_flag
  {
    cdr << (ros_message->usagefault_div_by_zero_flag ? true : false);
  }

  // Field name: usagefault_unaligned_access_flag
  {
    cdr << (ros_message->usagefault_unaligned_access_flag ? true : false);
  }

  // Field name: usagefault_no_coprocessor_flag
  {
    cdr << (ros_message->usagefault_no_coprocessor_flag ? true : false);
  }

  // Field name: usagefault_invalid_pc_load_flag
  {
    cdr << (ros_message->usagefault_invalid_pc_load_flag ? true : false);
  }

  // Field name: usagefault_invalid_state_flag
  {
    cdr << (ros_message->usagefault_invalid_state_flag ? true : false);
  }

  // Field name: usagefault_undefined_instruction_flag
  {
    cdr << (ros_message->usagefault_undefined_instruction_flag ? true : false);
  }

  // Field name: busfault_valid_fault_address_flag
  {
    cdr << (ros_message->busfault_valid_fault_address_flag ? true : false);
  }

  // Field name: busfault_floating_point_lazy_state_flag
  {
    cdr << (ros_message->busfault_floating_point_lazy_state_flag ? true : false);
  }

  // Field name: busfault_exception_entry_stack_flag
  {
    cdr << (ros_message->busfault_exception_entry_stack_flag ? true : false);
  }

  // Field name: busfault_exception_return_unstack_flag
  {
    cdr << (ros_message->busfault_exception_return_unstack_flag ? true : false);
  }

  // Field name: busfault_imprecise_data_bus_error_flag
  {
    cdr << (ros_message->busfault_imprecise_data_bus_error_flag ? true : false);
  }

  // Field name: busfault_precise_data_bus_error_flag
  {
    cdr << (ros_message->busfault_precise_data_bus_error_flag ? true : false);
  }

  // Field name: busfault_instruction_bus_error_flag
  {
    cdr << (ros_message->busfault_instruction_bus_error_flag ? true : false);
  }

  // Field name: memfault_instruction_access_violation_flag
  {
    cdr << (ros_message->memfault_instruction_access_violation_flag ? true : false);
  }

  // Field name: memfault_data_access_violation_flag
  {
    cdr << (ros_message->memfault_data_access_violation_flag ? true : false);
  }

  // Field name: memfault_exception_return_unstack_flag
  {
    cdr << (ros_message->memfault_exception_return_unstack_flag ? true : false);
  }

  // Field name: memfault_exception_entry_stack_flag
  {
    cdr << (ros_message->memfault_exception_entry_stack_flag ? true : false);
  }

  // Field name: memfault_floating_point_lazy_state_flag
  {
    cdr << (ros_message->memfault_floating_point_lazy_state_flag ? true : false);
  }

  // Field name: memfault_valid_fault_address_flag
  {
    cdr << (ros_message->memfault_valid_fault_address_flag ? true : false);
  }

  // Field name: motor_bus_voltage
  {
    cdr << ros_message->motor_bus_voltage;
  }

  return true;
}

static bool _ExtendedLJointStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ExtendedLJointStatus__ros_msg_type * ros_message = static_cast<_ExtendedLJointStatus__ros_msg_type *>(untyped_ros_message);
  // Field name: hardfault_forced_hard_fault_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->hardfault_forced_hard_fault_flag = tmp ? true : false;
  }

  // Field name: hardfault_bus_fault_vec_table_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->hardfault_bus_fault_vec_table_flag = tmp ? true : false;
  }

  // Field name: usagefault_div_by_zero_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->usagefault_div_by_zero_flag = tmp ? true : false;
  }

  // Field name: usagefault_unaligned_access_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->usagefault_unaligned_access_flag = tmp ? true : false;
  }

  // Field name: usagefault_no_coprocessor_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->usagefault_no_coprocessor_flag = tmp ? true : false;
  }

  // Field name: usagefault_invalid_pc_load_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->usagefault_invalid_pc_load_flag = tmp ? true : false;
  }

  // Field name: usagefault_invalid_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->usagefault_invalid_state_flag = tmp ? true : false;
  }

  // Field name: usagefault_undefined_instruction_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->usagefault_undefined_instruction_flag = tmp ? true : false;
  }

  // Field name: busfault_valid_fault_address_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->busfault_valid_fault_address_flag = tmp ? true : false;
  }

  // Field name: busfault_floating_point_lazy_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->busfault_floating_point_lazy_state_flag = tmp ? true : false;
  }

  // Field name: busfault_exception_entry_stack_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->busfault_exception_entry_stack_flag = tmp ? true : false;
  }

  // Field name: busfault_exception_return_unstack_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->busfault_exception_return_unstack_flag = tmp ? true : false;
  }

  // Field name: busfault_imprecise_data_bus_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->busfault_imprecise_data_bus_error_flag = tmp ? true : false;
  }

  // Field name: busfault_precise_data_bus_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->busfault_precise_data_bus_error_flag = tmp ? true : false;
  }

  // Field name: busfault_instruction_bus_error_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->busfault_instruction_bus_error_flag = tmp ? true : false;
  }

  // Field name: memfault_instruction_access_violation_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->memfault_instruction_access_violation_flag = tmp ? true : false;
  }

  // Field name: memfault_data_access_violation_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->memfault_data_access_violation_flag = tmp ? true : false;
  }

  // Field name: memfault_exception_return_unstack_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->memfault_exception_return_unstack_flag = tmp ? true : false;
  }

  // Field name: memfault_exception_entry_stack_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->memfault_exception_entry_stack_flag = tmp ? true : false;
  }

  // Field name: memfault_floating_point_lazy_state_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->memfault_floating_point_lazy_state_flag = tmp ? true : false;
  }

  // Field name: memfault_valid_fault_address_flag
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->memfault_valid_fault_address_flag = tmp ? true : false;
  }

  // Field name: motor_bus_voltage
  {
    cdr >> ros_message->motor_bus_voltage;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t get_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ExtendedLJointStatus__ros_msg_type * ros_message = static_cast<const _ExtendedLJointStatus__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name hardfault_forced_hard_fault_flag
  {
    size_t item_size = sizeof(ros_message->hardfault_forced_hard_fault_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name hardfault_bus_fault_vec_table_flag
  {
    size_t item_size = sizeof(ros_message->hardfault_bus_fault_vec_table_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name usagefault_div_by_zero_flag
  {
    size_t item_size = sizeof(ros_message->usagefault_div_by_zero_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name usagefault_unaligned_access_flag
  {
    size_t item_size = sizeof(ros_message->usagefault_unaligned_access_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name usagefault_no_coprocessor_flag
  {
    size_t item_size = sizeof(ros_message->usagefault_no_coprocessor_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name usagefault_invalid_pc_load_flag
  {
    size_t item_size = sizeof(ros_message->usagefault_invalid_pc_load_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name usagefault_invalid_state_flag
  {
    size_t item_size = sizeof(ros_message->usagefault_invalid_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name usagefault_undefined_instruction_flag
  {
    size_t item_size = sizeof(ros_message->usagefault_undefined_instruction_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name busfault_valid_fault_address_flag
  {
    size_t item_size = sizeof(ros_message->busfault_valid_fault_address_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name busfault_floating_point_lazy_state_flag
  {
    size_t item_size = sizeof(ros_message->busfault_floating_point_lazy_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name busfault_exception_entry_stack_flag
  {
    size_t item_size = sizeof(ros_message->busfault_exception_entry_stack_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name busfault_exception_return_unstack_flag
  {
    size_t item_size = sizeof(ros_message->busfault_exception_return_unstack_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name busfault_imprecise_data_bus_error_flag
  {
    size_t item_size = sizeof(ros_message->busfault_imprecise_data_bus_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name busfault_precise_data_bus_error_flag
  {
    size_t item_size = sizeof(ros_message->busfault_precise_data_bus_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name busfault_instruction_bus_error_flag
  {
    size_t item_size = sizeof(ros_message->busfault_instruction_bus_error_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name memfault_instruction_access_violation_flag
  {
    size_t item_size = sizeof(ros_message->memfault_instruction_access_violation_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name memfault_data_access_violation_flag
  {
    size_t item_size = sizeof(ros_message->memfault_data_access_violation_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name memfault_exception_return_unstack_flag
  {
    size_t item_size = sizeof(ros_message->memfault_exception_return_unstack_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name memfault_exception_entry_stack_flag
  {
    size_t item_size = sizeof(ros_message->memfault_exception_entry_stack_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name memfault_floating_point_lazy_state_flag
  {
    size_t item_size = sizeof(ros_message->memfault_floating_point_lazy_state_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name memfault_valid_fault_address_flag
  {
    size_t item_size = sizeof(ros_message->memfault_valid_fault_address_flag);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name motor_bus_voltage
  {
    size_t item_size = sizeof(ros_message->motor_bus_voltage);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _ExtendedLJointStatus__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_asystr2_interface
size_t max_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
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

  // member: hardfault_forced_hard_fault_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: hardfault_bus_fault_vec_table_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: usagefault_div_by_zero_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: usagefault_unaligned_access_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: usagefault_no_coprocessor_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: usagefault_invalid_pc_load_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: usagefault_invalid_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: usagefault_undefined_instruction_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: busfault_valid_fault_address_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: busfault_floating_point_lazy_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: busfault_exception_entry_stack_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: busfault_exception_return_unstack_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: busfault_imprecise_data_bus_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: busfault_precise_data_bus_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: busfault_instruction_bus_error_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: memfault_instruction_access_violation_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: memfault_data_access_violation_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: memfault_exception_return_unstack_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: memfault_exception_entry_stack_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: memfault_floating_point_lazy_state_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: memfault_valid_fault_address_flag
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: motor_bus_voltage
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
    using DataType = asystr2_interface__msg__ExtendedLJointStatus;
    is_plain =
      (
      offsetof(DataType, motor_bus_voltage) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ExtendedLJointStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_asystr2_interface__msg__ExtendedLJointStatus(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ExtendedLJointStatus = {
  "asystr2_interface::msg",
  "ExtendedLJointStatus",
  _ExtendedLJointStatus__cdr_serialize,
  _ExtendedLJointStatus__cdr_deserialize,
  _ExtendedLJointStatus__get_serialized_size,
  _ExtendedLJointStatus__max_serialized_size
};

static rosidl_message_type_support_t _ExtendedLJointStatus__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ExtendedLJointStatus,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, asystr2_interface, msg, ExtendedLJointStatus)() {
  return &_ExtendedLJointStatus__type_support;
}

#if defined(__cplusplus)
}
#endif
