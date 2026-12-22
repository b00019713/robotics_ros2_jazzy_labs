// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from my_new_interface:srv/SetRandomStrength.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "my_new_interface/srv/detail/set_random_strength__functions.h"
#include "my_new_interface/srv/detail/set_random_strength__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace my_new_interface
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetRandomStrength_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetRandomStrength_Request_type_support_ids_t;

static const _SetRandomStrength_Request_type_support_ids_t _SetRandomStrength_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetRandomStrength_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetRandomStrength_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetRandomStrength_Request_type_support_symbol_names_t _SetRandomStrength_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, my_new_interface, srv, SetRandomStrength_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, my_new_interface, srv, SetRandomStrength_Request)),
  }
};

typedef struct _SetRandomStrength_Request_type_support_data_t
{
  void * data[2];
} _SetRandomStrength_Request_type_support_data_t;

static _SetRandomStrength_Request_type_support_data_t _SetRandomStrength_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetRandomStrength_Request_message_typesupport_map = {
  2,
  "my_new_interface",
  &_SetRandomStrength_Request_message_typesupport_ids.typesupport_identifier[0],
  &_SetRandomStrength_Request_message_typesupport_symbol_names.symbol_name[0],
  &_SetRandomStrength_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetRandomStrength_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetRandomStrength_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &my_new_interface__srv__SetRandomStrength_Request__get_type_hash,
  &my_new_interface__srv__SetRandomStrength_Request__get_type_description,
  &my_new_interface__srv__SetRandomStrength_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace my_new_interface

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Request>()
{
  return &::my_new_interface::srv::rosidl_typesupport_cpp::SetRandomStrength_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, my_new_interface, srv, SetRandomStrength_Request)() {
  return get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_new_interface/srv/detail/set_random_strength__functions.h"
// already included above
// #include "my_new_interface/srv/detail/set_random_strength__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_new_interface
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetRandomStrength_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetRandomStrength_Response_type_support_ids_t;

static const _SetRandomStrength_Response_type_support_ids_t _SetRandomStrength_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetRandomStrength_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetRandomStrength_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetRandomStrength_Response_type_support_symbol_names_t _SetRandomStrength_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, my_new_interface, srv, SetRandomStrength_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, my_new_interface, srv, SetRandomStrength_Response)),
  }
};

typedef struct _SetRandomStrength_Response_type_support_data_t
{
  void * data[2];
} _SetRandomStrength_Response_type_support_data_t;

static _SetRandomStrength_Response_type_support_data_t _SetRandomStrength_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetRandomStrength_Response_message_typesupport_map = {
  2,
  "my_new_interface",
  &_SetRandomStrength_Response_message_typesupport_ids.typesupport_identifier[0],
  &_SetRandomStrength_Response_message_typesupport_symbol_names.symbol_name[0],
  &_SetRandomStrength_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetRandomStrength_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetRandomStrength_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &my_new_interface__srv__SetRandomStrength_Response__get_type_hash,
  &my_new_interface__srv__SetRandomStrength_Response__get_type_description,
  &my_new_interface__srv__SetRandomStrength_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace my_new_interface

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Response>()
{
  return &::my_new_interface::srv::rosidl_typesupport_cpp::SetRandomStrength_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, my_new_interface, srv, SetRandomStrength_Response)() {
  return get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "my_new_interface/srv/detail/set_random_strength__functions.h"
// already included above
// #include "my_new_interface/srv/detail/set_random_strength__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_new_interface
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetRandomStrength_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetRandomStrength_Event_type_support_ids_t;

static const _SetRandomStrength_Event_type_support_ids_t _SetRandomStrength_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetRandomStrength_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetRandomStrength_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetRandomStrength_Event_type_support_symbol_names_t _SetRandomStrength_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, my_new_interface, srv, SetRandomStrength_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, my_new_interface, srv, SetRandomStrength_Event)),
  }
};

typedef struct _SetRandomStrength_Event_type_support_data_t
{
  void * data[2];
} _SetRandomStrength_Event_type_support_data_t;

static _SetRandomStrength_Event_type_support_data_t _SetRandomStrength_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetRandomStrength_Event_message_typesupport_map = {
  2,
  "my_new_interface",
  &_SetRandomStrength_Event_message_typesupport_ids.typesupport_identifier[0],
  &_SetRandomStrength_Event_message_typesupport_symbol_names.symbol_name[0],
  &_SetRandomStrength_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t SetRandomStrength_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetRandomStrength_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &my_new_interface__srv__SetRandomStrength_Event__get_type_hash,
  &my_new_interface__srv__SetRandomStrength_Event__get_type_description,
  &my_new_interface__srv__SetRandomStrength_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace my_new_interface

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Event>()
{
  return &::my_new_interface::srv::rosidl_typesupport_cpp::SetRandomStrength_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, my_new_interface, srv, SetRandomStrength_Event)() {
  return get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "my_new_interface/srv/detail/set_random_strength__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace my_new_interface
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _SetRandomStrength_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _SetRandomStrength_type_support_ids_t;

static const _SetRandomStrength_type_support_ids_t _SetRandomStrength_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _SetRandomStrength_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _SetRandomStrength_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _SetRandomStrength_type_support_symbol_names_t _SetRandomStrength_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, my_new_interface, srv, SetRandomStrength)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, my_new_interface, srv, SetRandomStrength)),
  }
};

typedef struct _SetRandomStrength_type_support_data_t
{
  void * data[2];
} _SetRandomStrength_type_support_data_t;

static _SetRandomStrength_type_support_data_t _SetRandomStrength_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _SetRandomStrength_service_typesupport_map = {
  2,
  "my_new_interface",
  &_SetRandomStrength_service_typesupport_ids.typesupport_identifier[0],
  &_SetRandomStrength_service_typesupport_symbol_names.symbol_name[0],
  &_SetRandomStrength_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t SetRandomStrength_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_SetRandomStrength_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<my_new_interface::srv::SetRandomStrength_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<my_new_interface::srv::SetRandomStrength>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<my_new_interface::srv::SetRandomStrength>,
  &my_new_interface__srv__SetRandomStrength__get_type_hash,
  &my_new_interface__srv__SetRandomStrength__get_type_description,
  &my_new_interface__srv__SetRandomStrength__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace my_new_interface

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<my_new_interface::srv::SetRandomStrength>()
{
  return &::my_new_interface::srv::rosidl_typesupport_cpp::SetRandomStrength_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, my_new_interface, srv, SetRandomStrength)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<my_new_interface::srv::SetRandomStrength>();
}

#ifdef __cplusplus
}
#endif
