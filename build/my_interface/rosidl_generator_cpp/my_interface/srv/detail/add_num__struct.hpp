// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from my_interface:srv/AddNum.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACE__SRV__DETAIL__ADD_NUM__STRUCT_HPP_
#define MY_INTERFACE__SRV__DETAIL__ADD_NUM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__my_interface__srv__AddNum_Request __attribute__((deprecated))
#else
# define DEPRECATED__my_interface__srv__AddNum_Request __declspec(deprecated)
#endif

namespace my_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct AddNum_Request_
{
  using Type = AddNum_Request_<ContainerAllocator>;

  explicit AddNum_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num1 = 0ll;
      this->num2 = 0ll;
    }
  }

  explicit AddNum_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num1 = 0ll;
      this->num2 = 0ll;
    }
  }

  // field types and members
  using _num1_type =
    int64_t;
  _num1_type num1;
  using _num2_type =
    int64_t;
  _num2_type num2;

  // setters for named parameter idiom
  Type & set__num1(
    const int64_t & _arg)
  {
    this->num1 = _arg;
    return *this;
  }
  Type & set__num2(
    const int64_t & _arg)
  {
    this->num2 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interface::srv::AddNum_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interface::srv::AddNum_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interface::srv::AddNum_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interface::srv::AddNum_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interface::srv::AddNum_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interface::srv::AddNum_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interface::srv::AddNum_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interface::srv::AddNum_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interface::srv::AddNum_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interface::srv::AddNum_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interface__srv__AddNum_Request
    std::shared_ptr<my_interface::srv::AddNum_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interface__srv__AddNum_Request
    std::shared_ptr<my_interface::srv::AddNum_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AddNum_Request_ & other) const
  {
    if (this->num1 != other.num1) {
      return false;
    }
    if (this->num2 != other.num2) {
      return false;
    }
    return true;
  }
  bool operator!=(const AddNum_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AddNum_Request_

// alias to use template instance with default allocator
using AddNum_Request =
  my_interface::srv::AddNum_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace my_interface


#ifndef _WIN32
# define DEPRECATED__my_interface__srv__AddNum_Response __attribute__((deprecated))
#else
# define DEPRECATED__my_interface__srv__AddNum_Response __declspec(deprecated)
#endif

namespace my_interface
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct AddNum_Response_
{
  using Type = AddNum_Response_<ContainerAllocator>;

  explicit AddNum_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response = 0ll;
    }
  }

  explicit AddNum_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response = 0ll;
    }
  }

  // field types and members
  using _response_type =
    int64_t;
  _response_type response;

  // setters for named parameter idiom
  Type & set__response(
    const int64_t & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    my_interface::srv::AddNum_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const my_interface::srv::AddNum_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<my_interface::srv::AddNum_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<my_interface::srv::AddNum_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      my_interface::srv::AddNum_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<my_interface::srv::AddNum_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      my_interface::srv::AddNum_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<my_interface::srv::AddNum_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<my_interface::srv::AddNum_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<my_interface::srv::AddNum_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__my_interface__srv__AddNum_Response
    std::shared_ptr<my_interface::srv::AddNum_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__my_interface__srv__AddNum_Response
    std::shared_ptr<my_interface::srv::AddNum_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AddNum_Response_ & other) const
  {
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const AddNum_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AddNum_Response_

// alias to use template instance with default allocator
using AddNum_Response =
  my_interface::srv::AddNum_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace my_interface

namespace my_interface
{

namespace srv
{

struct AddNum
{
  using Request = my_interface::srv::AddNum_Request;
  using Response = my_interface::srv::AddNum_Response;
};

}  // namespace srv

}  // namespace my_interface

#endif  // MY_INTERFACE__SRV__DETAIL__ADD_NUM__STRUCT_HPP_
