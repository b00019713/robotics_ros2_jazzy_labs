#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to my_new_interface__srv__SetRandomStrength_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetRandomStrength_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub random_strength: f64,

}



impl Default for SetRandomStrength_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetRandomStrength_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetRandomStrength_Request {
  type RmwMsg = super::srv::rmw::SetRandomStrength_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        random_strength: msg.random_strength,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      random_strength: msg.random_strength,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      random_strength: msg.random_strength,
    }
  }
}


// Corresponds to my_new_interface__srv__SetRandomStrength_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetRandomStrength_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub structure_needs_at_least_one_member: u8,

}



impl Default for SetRandomStrength_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetRandomStrength_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetRandomStrength_Response {
  type RmwMsg = super::srv::rmw::SetRandomStrength_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      structure_needs_at_least_one_member: msg.structure_needs_at_least_one_member,
    }
  }
}






#[link(name = "my_new_interface__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__my_new_interface__srv__SetRandomStrength() -> *const std::ffi::c_void;
}

// Corresponds to my_new_interface__srv__SetRandomStrength
#[allow(missing_docs, non_camel_case_types)]
pub struct SetRandomStrength;

impl rosidl_runtime_rs::Service for SetRandomStrength {
    type Request = SetRandomStrength_Request;
    type Response = SetRandomStrength_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__my_new_interface__srv__SetRandomStrength() }
    }
}


