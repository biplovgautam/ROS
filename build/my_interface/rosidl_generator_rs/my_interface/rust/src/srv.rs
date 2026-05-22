#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to my_interface__srv__AddNum_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::AddNum_Request::default())
  }
}

impl rosidl_runtime_rs::Message for AddNum_Request {
  type RmwMsg = super::srv::rmw::AddNum_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        num1: msg.num1,
        num2: msg.num2,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      num1: msg.num1,
      num2: msg.num2,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      num1: msg.num1,
      num2: msg.num2,
    }
  }
}


// Corresponds to my_interface__srv__AddNum_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct AddNum_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub response: i64,

}



impl Default for AddNum_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::AddNum_Response::default())
  }
}

impl rosidl_runtime_rs::Message for AddNum_Response {
  type RmwMsg = super::srv::rmw::AddNum_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        response: msg.response,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      response: msg.response,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      response: msg.response,
    }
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


