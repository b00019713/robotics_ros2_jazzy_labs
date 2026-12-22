// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_new_interface:srv/SetRandomStrength.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "my_new_interface/srv/set_random_strength.hpp"


#ifndef MY_NEW_INTERFACE__SRV__DETAIL__SET_RANDOM_STRENGTH__BUILDER_HPP_
#define MY_NEW_INTERFACE__SRV__DETAIL__SET_RANDOM_STRENGTH__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_new_interface/srv/detail/set_random_strength__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_new_interface
{

namespace srv
{

namespace builder
{

class Init_SetRandomStrength_Request_random_strength
{
public:
  Init_SetRandomStrength_Request_random_strength()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::my_new_interface::srv::SetRandomStrength_Request random_strength(::my_new_interface::srv::SetRandomStrength_Request::_random_strength_type arg)
  {
    msg_.random_strength = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_new_interface::srv::SetRandomStrength_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_new_interface::srv::SetRandomStrength_Request>()
{
  return my_new_interface::srv::builder::Init_SetRandomStrength_Request_random_strength();
}

}  // namespace my_new_interface


namespace my_new_interface
{

namespace srv
{


}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_new_interface::srv::SetRandomStrength_Response>()
{
  return ::my_new_interface::srv::SetRandomStrength_Response(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace my_new_interface


namespace my_new_interface
{

namespace srv
{

namespace builder
{

class Init_SetRandomStrength_Event_response
{
public:
  explicit Init_SetRandomStrength_Event_response(::my_new_interface::srv::SetRandomStrength_Event & msg)
  : msg_(msg)
  {}
  ::my_new_interface::srv::SetRandomStrength_Event response(::my_new_interface::srv::SetRandomStrength_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_new_interface::srv::SetRandomStrength_Event msg_;
};

class Init_SetRandomStrength_Event_request
{
public:
  explicit Init_SetRandomStrength_Event_request(::my_new_interface::srv::SetRandomStrength_Event & msg)
  : msg_(msg)
  {}
  Init_SetRandomStrength_Event_response request(::my_new_interface::srv::SetRandomStrength_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetRandomStrength_Event_response(msg_);
  }

private:
  ::my_new_interface::srv::SetRandomStrength_Event msg_;
};

class Init_SetRandomStrength_Event_info
{
public:
  Init_SetRandomStrength_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetRandomStrength_Event_request info(::my_new_interface::srv::SetRandomStrength_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetRandomStrength_Event_request(msg_);
  }

private:
  ::my_new_interface::srv::SetRandomStrength_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_new_interface::srv::SetRandomStrength_Event>()
{
  return my_new_interface::srv::builder::Init_SetRandomStrength_Event_info();
}

}  // namespace my_new_interface

#endif  // MY_NEW_INTERFACE__SRV__DETAIL__SET_RANDOM_STRENGTH__BUILDER_HPP_
