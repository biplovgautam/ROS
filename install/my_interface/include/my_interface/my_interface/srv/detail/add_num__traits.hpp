// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from my_interface:srv/AddNum.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACE__SRV__DETAIL__ADD_NUM__TRAITS_HPP_
#define MY_INTERFACE__SRV__DETAIL__ADD_NUM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "my_interface/srv/detail/add_num__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace my_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const AddNum_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: num1
  {
    out << "num1: ";
    rosidl_generator_traits::value_to_yaml(msg.num1, out);
    out << ", ";
  }

  // member: num2
  {
    out << "num2: ";
    rosidl_generator_traits::value_to_yaml(msg.num2, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const AddNum_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: num1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num1: ";
    rosidl_generator_traits::value_to_yaml(msg.num1, out);
    out << "\n";
  }

  // member: num2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "num2: ";
    rosidl_generator_traits::value_to_yaml(msg.num2, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const AddNum_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace my_interface

namespace rosidl_generator_traits
{

[[deprecated("use my_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const my_interface::srv::AddNum_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const my_interface::srv::AddNum_Request & msg)
{
  return my_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<my_interface::srv::AddNum_Request>()
{
  return "my_interface::srv::AddNum_Request";
}

template<>
inline const char * name<my_interface::srv::AddNum_Request>()
{
  return "my_interface/srv/AddNum_Request";
}

template<>
struct has_fixed_size<my_interface::srv::AddNum_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<my_interface::srv::AddNum_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<my_interface::srv::AddNum_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace my_interface
{

namespace srv
{

inline void to_flow_style_yaml(
  const AddNum_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: response
  {
    out << "response: ";
    rosidl_generator_traits::value_to_yaml(msg.response, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const AddNum_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "response: ";
    rosidl_generator_traits::value_to_yaml(msg.response, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const AddNum_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace my_interface

namespace rosidl_generator_traits
{

[[deprecated("use my_interface::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const my_interface::srv::AddNum_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  my_interface::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use my_interface::srv::to_yaml() instead")]]
inline std::string to_yaml(const my_interface::srv::AddNum_Response & msg)
{
  return my_interface::srv::to_yaml(msg);
}

template<>
inline const char * data_type<my_interface::srv::AddNum_Response>()
{
  return "my_interface::srv::AddNum_Response";
}

template<>
inline const char * name<my_interface::srv::AddNum_Response>()
{
  return "my_interface/srv/AddNum_Response";
}

template<>
struct has_fixed_size<my_interface::srv::AddNum_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<my_interface::srv::AddNum_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<my_interface::srv::AddNum_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<my_interface::srv::AddNum>()
{
  return "my_interface::srv::AddNum";
}

template<>
inline const char * name<my_interface::srv::AddNum>()
{
  return "my_interface/srv/AddNum";
}

template<>
struct has_fixed_size<my_interface::srv::AddNum>
  : std::integral_constant<
    bool,
    has_fixed_size<my_interface::srv::AddNum_Request>::value &&
    has_fixed_size<my_interface::srv::AddNum_Response>::value
  >
{
};

template<>
struct has_bounded_size<my_interface::srv::AddNum>
  : std::integral_constant<
    bool,
    has_bounded_size<my_interface::srv::AddNum_Request>::value &&
    has_bounded_size<my_interface::srv::AddNum_Response>::value
  >
{
};

template<>
struct is_service<my_interface::srv::AddNum>
  : std::true_type
{
};

template<>
struct is_service_request<my_interface::srv::AddNum_Request>
  : std::true_type
{
};

template<>
struct is_service_response<my_interface::srv::AddNum_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // MY_INTERFACE__SRV__DETAIL__ADD_NUM__TRAITS_HPP_
