// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from my_new_interface:srv/SetRandomStrength.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "my_new_interface/srv/set_random_strength.h"


#ifndef MY_NEW_INTERFACE__SRV__DETAIL__SET_RANDOM_STRENGTH__STRUCT_H_
#define MY_NEW_INTERFACE__SRV__DETAIL__SET_RANDOM_STRENGTH__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SetRandomStrength in the package my_new_interface.
typedef struct my_new_interface__srv__SetRandomStrength_Request
{
  double random_strength;
} my_new_interface__srv__SetRandomStrength_Request;

// Struct for a sequence of my_new_interface__srv__SetRandomStrength_Request.
typedef struct my_new_interface__srv__SetRandomStrength_Request__Sequence
{
  my_new_interface__srv__SetRandomStrength_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_new_interface__srv__SetRandomStrength_Request__Sequence;

// Constants defined in the message

/// Struct defined in srv/SetRandomStrength in the package my_new_interface.
typedef struct my_new_interface__srv__SetRandomStrength_Response
{
  uint8_t structure_needs_at_least_one_member;
} my_new_interface__srv__SetRandomStrength_Response;

// Struct for a sequence of my_new_interface__srv__SetRandomStrength_Response.
typedef struct my_new_interface__srv__SetRandomStrength_Response__Sequence
{
  my_new_interface__srv__SetRandomStrength_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_new_interface__srv__SetRandomStrength_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  my_new_interface__srv__SetRandomStrength_Event__request__MAX_SIZE = 1
};
// response
enum
{
  my_new_interface__srv__SetRandomStrength_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SetRandomStrength in the package my_new_interface.
typedef struct my_new_interface__srv__SetRandomStrength_Event
{
  service_msgs__msg__ServiceEventInfo info;
  my_new_interface__srv__SetRandomStrength_Request__Sequence request;
  my_new_interface__srv__SetRandomStrength_Response__Sequence response;
} my_new_interface__srv__SetRandomStrength_Event;

// Struct for a sequence of my_new_interface__srv__SetRandomStrength_Event.
typedef struct my_new_interface__srv__SetRandomStrength_Event__Sequence
{
  my_new_interface__srv__SetRandomStrength_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} my_new_interface__srv__SetRandomStrength_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // MY_NEW_INTERFACE__SRV__DETAIL__SET_RANDOM_STRENGTH__STRUCT_H_
