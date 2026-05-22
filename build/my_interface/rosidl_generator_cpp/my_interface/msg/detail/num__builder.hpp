// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from my_interface:msg/Num.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACE__MSG__DETAIL__NUM__BUILDER_HPP_
#define MY_INTERFACE__MSG__DETAIL__NUM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "my_interface/msg/detail/num__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace my_interface
{

namespace msg
{

namespace builder
{

class Init_Num_radius
{
public:
  explicit Init_Num_radius(::my_interface::msg::Num & msg)
  : msg_(msg)
  {}
  ::my_interface::msg::Num radius(::my_interface::msg::Num::_radius_type arg)
  {
    msg_.radius = std::move(arg);
    return std::move(msg_);
  }

private:
  ::my_interface::msg::Num msg_;
};

class Init_Num_center
{
public:
  explicit Init_Num_center(::my_interface::msg::Num & msg)
  : msg_(msg)
  {}
  Init_Num_radius center(::my_interface::msg::Num::_center_type arg)
  {
    msg_.center = std::move(arg);
    return Init_Num_radius(msg_);
  }

private:
  ::my_interface::msg::Num msg_;
};

class Init_Num_num
{
public:
  Init_Num_num()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Num_center num(::my_interface::msg::Num::_num_type arg)
  {
    msg_.num = std::move(arg);
    return Init_Num_center(msg_);
  }

private:
  ::my_interface::msg::Num msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::my_interface::msg::Num>()
{
  return my_interface::msg::builder::Init_Num_num();
}

}  // namespace my_interface

#endif  // MY_INTERFACE__MSG__DETAIL__NUM__BUILDER_HPP_
