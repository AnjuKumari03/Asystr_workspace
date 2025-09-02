// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from asystr2_interface:srv/ConfigTINFDigitalInputOutput.idl
// generated code does not contain a copyright notice

#ifndef ASYSTR2_INTERFACE__SRV__DETAIL__CONFIG_TINF_DIGITAL_INPUT_OUTPUT__STRUCT_H_
#define ASYSTR2_INTERFACE__SRV__DETAIL__CONFIG_TINF_DIGITAL_INPUT_OUTPUT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'tinf_digital_input_output'
#include "asystr2_interface/msg/detail/tinf_digital_input_output__struct.h"

/// Struct defined in srv/ConfigTINFDigitalInputOutput in the package asystr2_interface.
typedef struct asystr2_interface__srv__ConfigTINFDigitalInputOutput_Request
{
  asystr2_interface__msg__TINFDigitalInputOutput tinf_digital_input_output;
} asystr2_interface__srv__ConfigTINFDigitalInputOutput_Request;

// Struct for a sequence of asystr2_interface__srv__ConfigTINFDigitalInputOutput_Request.
typedef struct asystr2_interface__srv__ConfigTINFDigitalInputOutput_Request__Sequence
{
  asystr2_interface__srv__ConfigTINFDigitalInputOutput_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__ConfigTINFDigitalInputOutput_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/ConfigTINFDigitalInputOutput in the package asystr2_interface.
typedef struct asystr2_interface__srv__ConfigTINFDigitalInputOutput_Response
{
  bool success;
} asystr2_interface__srv__ConfigTINFDigitalInputOutput_Response;

// Struct for a sequence of asystr2_interface__srv__ConfigTINFDigitalInputOutput_Response.
typedef struct asystr2_interface__srv__ConfigTINFDigitalInputOutput_Response__Sequence
{
  asystr2_interface__srv__ConfigTINFDigitalInputOutput_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} asystr2_interface__srv__ConfigTINFDigitalInputOutput_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ASYSTR2_INTERFACE__SRV__DETAIL__CONFIG_TINF_DIGITAL_INPUT_OUTPUT__STRUCT_H_
