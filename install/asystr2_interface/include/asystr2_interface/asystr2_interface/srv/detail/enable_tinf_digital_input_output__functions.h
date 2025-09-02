// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from asystr2_interface:srv/EnableTINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_TINF_DIGITAL_INPUT_OUTPUT__FUNCTIONS_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_TINF_DIGITAL_INPUT_OUTPUT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "asystr2_interface/msg/rosidl_generator_c__visibility_control.h"

#include "asystr2_interface/srv/detail/enable_tinf_digital_input_output__struct.h"

/// Initialize srv/EnableTINFDigitalInputOutput message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Request
 * )) before or use
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__init(asystr2_interface__srv__EnableTINFDigitalInputOutput_Request * msg);

/// Finalize srv/EnableTINFDigitalInputOutput message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__fini(asystr2_interface__srv__EnableTINFDigitalInputOutput_Request * msg);

/// Create srv/EnableTINFDigitalInputOutput message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request *
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__create();

/// Destroy srv/EnableTINFDigitalInputOutput message.
/**
 * It calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__destroy(asystr2_interface__srv__EnableTINFDigitalInputOutput_Request * msg);

/// Check for srv/EnableTINFDigitalInputOutput message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__are_equal(const asystr2_interface__srv__EnableTINFDigitalInputOutput_Request * lhs, const asystr2_interface__srv__EnableTINFDigitalInputOutput_Request * rhs);

/// Copy a srv/EnableTINFDigitalInputOutput message.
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
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__copy(
  const asystr2_interface__srv__EnableTINFDigitalInputOutput_Request * input,
  asystr2_interface__srv__EnableTINFDigitalInputOutput_Request * output);

/// Initialize array of srv/EnableTINFDigitalInputOutput messages.
/**
 * It allocates the memory for the number of elements and calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence__init(asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence * array, size_t size);

/// Finalize array of srv/EnableTINFDigitalInputOutput messages.
/**
 * It calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence__fini(asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence * array);

/// Create array of srv/EnableTINFDigitalInputOutput messages.
/**
 * It allocates the memory for the array and calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence *
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence__create(size_t size);

/// Destroy array of srv/EnableTINFDigitalInputOutput messages.
/**
 * It calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence__destroy(asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence * array);

/// Check for srv/EnableTINFDigitalInputOutput message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence__are_equal(const asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence * lhs, const asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence * rhs);

/// Copy an array of srv/EnableTINFDigitalInputOutput messages.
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
asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence__copy(
  const asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence * input,
  asystr2_interface__srv__EnableTINFDigitalInputOutput_Request__Sequence * output);

/// Initialize srv/EnableTINFDigitalInputOutput message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Response
 * )) before or use
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__init(asystr2_interface__srv__EnableTINFDigitalInputOutput_Response * msg);

/// Finalize srv/EnableTINFDigitalInputOutput message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__fini(asystr2_interface__srv__EnableTINFDigitalInputOutput_Response * msg);

/// Create srv/EnableTINFDigitalInputOutput message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response *
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__create();

/// Destroy srv/EnableTINFDigitalInputOutput message.
/**
 * It calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__destroy(asystr2_interface__srv__EnableTINFDigitalInputOutput_Response * msg);

/// Check for srv/EnableTINFDigitalInputOutput message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__are_equal(const asystr2_interface__srv__EnableTINFDigitalInputOutput_Response * lhs, const asystr2_interface__srv__EnableTINFDigitalInputOutput_Response * rhs);

/// Copy a srv/EnableTINFDigitalInputOutput message.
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
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__copy(
  const asystr2_interface__srv__EnableTINFDigitalInputOutput_Response * input,
  asystr2_interface__srv__EnableTINFDigitalInputOutput_Response * output);

/// Initialize array of srv/EnableTINFDigitalInputOutput messages.
/**
 * It allocates the memory for the number of elements and calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence__init(asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence * array, size_t size);

/// Finalize array of srv/EnableTINFDigitalInputOutput messages.
/**
 * It calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence__fini(asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence * array);

/// Create array of srv/EnableTINFDigitalInputOutput messages.
/**
 * It allocates the memory for the array and calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence *
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence__create(size_t size);

/// Destroy array of srv/EnableTINFDigitalInputOutput messages.
/**
 * It calls
 * asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
void
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence__destroy(asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence * array);

/// Check for srv/EnableTINFDigitalInputOutput message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_asystr2_interface
bool
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence__are_equal(const asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence * lhs, const asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence * rhs);

/// Copy an array of srv/EnableTINFDigitalInputOutput messages.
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
asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence__copy(
  const asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence * input,
  asystr2_interface__srv__EnableTINFDigitalInputOutput_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__ENABLE_TINF_DIGITAL_INPUT_OUTPUT__FUNCTIONS_H_
