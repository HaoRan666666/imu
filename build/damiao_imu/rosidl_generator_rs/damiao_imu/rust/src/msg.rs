#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to damiao_imu__msg__DamiaoImuData
/// DAMIAO IMU sensor data message
/// Published at the device output rate (~200 Hz typical)

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::DamiaoImuData::default())
  }
}

impl rosidl_runtime_rs::Message for DamiaoImuData {
  type RmwMsg = super::msg::rmw::DamiaoImuData;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        device_id: msg.device_id,
        accel_x: msg.accel_x,
        accel_y: msg.accel_y,
        accel_z: msg.accel_z,
        gyro_x: msg.gyro_x,
        gyro_y: msg.gyro_y,
        gyro_z: msg.gyro_z,
        roll: msg.roll,
        pitch: msg.pitch,
        yaw: msg.yaw,
        q_w: msg.q_w,
        q_x: msg.q_x,
        q_y: msg.q_y,
        q_z: msg.q_z,
        temperature: msg.temperature,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      device_id: msg.device_id,
      accel_x: msg.accel_x,
      accel_y: msg.accel_y,
      accel_z: msg.accel_z,
      gyro_x: msg.gyro_x,
      gyro_y: msg.gyro_y,
      gyro_z: msg.gyro_z,
      roll: msg.roll,
      pitch: msg.pitch,
      yaw: msg.yaw,
      q_w: msg.q_w,
      q_x: msg.q_x,
      q_y: msg.q_y,
      q_z: msg.q_z,
      temperature: msg.temperature,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      device_id: msg.device_id,
      accel_x: msg.accel_x,
      accel_y: msg.accel_y,
      accel_z: msg.accel_z,
      gyro_x: msg.gyro_x,
      gyro_y: msg.gyro_y,
      gyro_z: msg.gyro_z,
      roll: msg.roll,
      pitch: msg.pitch,
      yaw: msg.yaw,
      q_w: msg.q_w,
      q_x: msg.q_x,
      q_y: msg.q_y,
      q_z: msg.q_z,
      temperature: msg.temperature,
    }
  }
}


