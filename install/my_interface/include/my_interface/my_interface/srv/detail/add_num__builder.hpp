// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interface:srv/AddNum.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACE__SRV__DETAIL__ADD_NUM__BUILDER_HPP_
#define MY_INTERFACE__SRV__DETAIL__ADD_NUM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interface/srv/detail/add_num__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interface
{

namespace srv
{

namespace builder
{

class Init_AddNum_Request_num2
{
public:
  explicit Init_AddNum_Request_num2(::my_interface::srv::AddNum_Request & msg)
  : msg_(msg)
  {}
  ::my_interface::srv::AddNum_Request num2(::my_interface::srv::AddNum_Request::_num2_type arg)
  {
    msg_.num2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interface::srv::AddNum_Request msg_;
};

class Init_AddNum_Request_num1
{
public:
  Init_AddNum_Request_num1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AddNum_Request_num2 num1(::my_interface::srv::AddNum_Request::_num1_type arg)
  {
    msg_.num1 = std::move(arg);
    return Init_AddNum_Request_num2(msg_);
  }

private:
  ::my_interface::srv::AddNum_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interface::srv::AddNum_Request>()
{
  return my_interface::srv::builder::Init_AddNum_Request_num1();
}

}  // namespace my_interface


namespace my_interface
{

namespace srv
{

namespace builder
{

class Init_AddNum_Response_response
{
public:
  Init_AddNum_Response_response()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::my_interface::srv::AddNum_Response response(::my_interface::srv::AddNum_Response::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interface::srv::AddNum_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interface::srv::AddNum_Response>()
{
  return my_interface::srv::builder::Init_AddNum_Response_response();
}

}  // namespace my_interface

#endif  // MY_INTERFACE__SRV__DETAIL__ADD_NUM__BUILDER_HPP_
