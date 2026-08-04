#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "damiao_imu__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__damiao_imu__msg__DamiaoImuData() -> *const std::ffi::c_void;
}

#[link(name = "damiao_imu__rosidl_generator_c")]
extern "C" {
    fn damiao_imu__msg__DamiaoImuData__init(msg: *mut DamiaoImuData) -> bool;
    fn damiao_imu__msg__DamiaoImuData__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<DamiaoImuData>, size: usize) -> bool;
    fn damiao_imu__msg__DamiaoImuData__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<DamiaoImuData>);
    fn damiao_imu__msg__DamiaoImuData__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<DamiaoImuData>, out_seq: *mut rosidl_runtime_rs::Sequence<DamiaoImuData>) -> bool;
}

// Corresponds to damiao_imu__msg__DamiaoImuData
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// DAMIAO IMU sensor data message
/// Published at the device output rate (~200 Hz typical)

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct DamiaoImuData {
    /// IMU device ID (from frame header)
    pub device_id: u8,

    /// Accelerometer (m/s²)
    pub accel_x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub accel_y: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub accel_z: f32,

    /// Gyroscope (rad/s)
    pub gyro_x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub gyro_y: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub gyro_z: f32,

    /// Euler angles (rad)
    pub roll: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pitch: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub yaw: f32,

    /// Quaternion (w, x, y, z)
    pub q_w: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_x: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_y: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub q_z: f32,

    /// Temperature (°C)
    pub temperature: f32,

}



impl Default for DamiaoImuData {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !damiao_imu__msg__DamiaoImuData__init(&mut msg as *mut _) {
        panic!("Call to damiao_imu__msg__DamiaoImuData__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for DamiaoImuData {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { damiao_imu__msg__DamiaoImuData__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { damiao_imu__msg__DamiaoImuData__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { damiao_imu__msg__DamiaoImuData__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for DamiaoImuData {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for DamiaoImuData where Self: Sized {
  const TYPE_NAME: &'static str = "damiao_imu/msg/DamiaoImuData";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__damiao_imu__msg__DamiaoImuData() }
  }
}


