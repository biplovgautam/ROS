#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "my_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interface__srv__AddNum_Request() -> *const std::ffi::c_void;
}

#[link(name = "my_interface__rosidl_generator_c")]
extern "C" {
    fn my_interface__srv__AddNum_Request__init(msg: *mut AddNum_Request) -> bool;
    fn my_interface__srv__AddNum_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AddNum_Request>, size: usize) -> bool;
    fn my_interface__srv__AddNum_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AddNum_Request>);
    fn my_interface__srv__AddNum_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AddNum_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<AddNum_Request>) -> bool;
}

// Corresponds to my_interface__srv__AddNum_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AddNum_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub num1: i64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub num2: i64,

}



impl Default for AddNum_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interface__srv__AddNum_Request__init(&mut msg as *mut _) {
        panic!("Call to my_interface__srv__AddNum_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AddNum_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interface__srv__AddNum_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interface__srv__AddNum_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interface__srv__AddNum_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AddNum_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AddNum_Request where Self: Sized {
  const TYPE_NAME: &'static str = "my_interface/srv/AddNum_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interface__srv__AddNum_Request() }
  }
}


#[link(name = "my_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__my_interface__srv__AddNum_Response() -> *const std::ffi::c_void;
}

#[link(name = "my_interface__rosidl_generator_c")]
extern "C" {
    fn my_interface__srv__AddNum_Response__init(msg: *mut AddNum_Response) -> bool;
    fn my_interface__srv__AddNum_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<AddNum_Response>, size: usize) -> bool;
    fn my_interface__srv__AddNum_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<AddNum_Response>);
    fn my_interface__srv__AddNum_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<AddNum_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<AddNum_Response>) -> bool;
}

// Corresponds to my_interface__srv__AddNum_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AddNum_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub response: i64,

}



impl Default for AddNum_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !my_interface__srv__AddNum_Response__init(&mut msg as *mut _) {
        panic!("Call to my_interface__srv__AddNum_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for AddNum_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interface__srv__AddNum_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interface__srv__AddNum_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { my_interface__srv__AddNum_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for AddNum_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for AddNum_Response where Self: Sized {
  const TYPE_NAME: &'static str = "my_interface/srv/AddNum_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__my_interface__srv__AddNum_Response() }
  }
}






#[link(name = "my_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__my_interface__srv__AddNum() -> *const std::ffi::c_void;
}

// Corresponds to my_interface__srv__AddNum
#[allow(missing_docs, non_camel_case_types)]
pub struct AddNum;

impl rosidl_runtime_rs::Service for AddNum {
    type Request = AddNum_Request;
    type Response = AddNum_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__my_interface__srv__AddNum() }
    }
}


