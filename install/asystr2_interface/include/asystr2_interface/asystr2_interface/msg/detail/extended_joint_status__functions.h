// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from asystr2_interface:msg/ExtendedJointStatus.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__FUNCTIONS_H_
#define ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "asystr2_interface/msg/rosidl_generator_c__visibility_control.h"

#include "asystr2_interface/msg/detail/extended_joint_status__struct.h"

/// Initialize msg/ExtendedJointStatus message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * asystr2_interface__msg__ExtendedJointStatus
 * )) before or use
 * asystr2_interface__msg__ExtendedJointStatus__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__msg__ExtendedJointStatus__init(asystr2_interface__msg__ExtendedJointStatus * msg);

/// Finalize msg/ExtendedJointStatus message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__msg__ExtendedJointStatus__fini(asystr2_interface__msg__ExtendedJointStatus * msg);

/// Create msg/ExtendedJointStatus message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * asystr2_interface__msg__ExtendedJointStatus__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
asystr2_interface__msg__ExtendedJointStatus *
asystr2_interface__msg__ExtendedJointStatus__create();

/// Destroy msg/ExtendedJointStatus message.
/**
 * It calls
 * asystr2_interface__msg__ExtendedJointStatus__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__msg__ExtendedJointStatus__destroy(asystr2_interface__msg__ExtendedJointStatus * msg);

/// Check for msg/ExtendedJointStatus message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__msg__ExtendedJointStatus__are_equal(const asystr2_interface__msg__ExtendedJointStatus * lhs, const asystr2_interface__msg__ExtendedJointStatus * rhs);

/// Copy a msg/ExtendedJointStatus message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__msg__ExtendedJointStatus__copy(
  const asystr2_interface__msg__ExtendedJointStatus * input,
  asystr2_interface__msg__ExtendedJointStatus * output);

/// Initialize array of msg/ExtendedJointStatus messages.
/**
 * It allocates the memory for the number of elements and calls
 * asystr2_interface__msg__ExtendedJointStatus__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__msg__ExtendedJointStatus__Sequence__init(asystr2_interface__msg__ExtendedJointStatus__Sequence * array, size_t size);

/// Finalize array of msg/ExtendedJointStatus messages.
/**
 * It calls
 * asystr2_interface__msg__ExtendedJointStatus__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__msg__ExtendedJointStatus__Sequence__fini(asystr2_interface__msg__ExtendedJointStatus__Sequence * array);

/// Create array of msg/ExtendedJointStatus messages.
/**
 * It allocates the memory for the array and calls
 * asystr2_interface__msg__ExtendedJointStatus__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
asystr2_interface__msg__ExtendedJointStatus__Sequence *
asystr2_interface__msg__ExtendedJointStatus__Sequence__create(size_t size);

/// Destroy array of msg/ExtendedJointStatus messages.
/**
 * It calls
 * asystr2_interface__msg__ExtendedJointStatus__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__msg__ExtendedJointStatus__Sequence__destroy(asystr2_interface__msg__ExtendedJointStatus__Sequence * array);

/// Check for msg/ExtendedJointStatus message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__msg__ExtendedJointStatus__Sequence__are_equal(const asystr2_interface__msg__ExtendedJointStatus__Sequence * lhs, const asystr2_interface__msg__ExtendedJointStatus__Sequence * rhs);

/// Copy an array of msg/ExtendedJointStatus messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__msg__ExtendedJointStatus__Sequence__copy(
  const asystr2_interface__msg__ExtendedJointStatus__Sequence * input,
  asystr2_interface__msg__ExtendedJointStatus__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__MSG__DETAIL__EXTENDED_JOINT_STATUS__FUNCTIONS_H_
