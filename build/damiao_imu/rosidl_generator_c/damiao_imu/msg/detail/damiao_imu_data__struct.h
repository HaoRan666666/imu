// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from damiao_imu:msg/DamiaoImuData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "damiao_imu/msg/damiao_imu_data.h"


#ifndef DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__STRUCT_H_
#define DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/DamiaoImuData in the package damiao_imu.
/**
  * DAMIAO IMU sensor data message
  * Published at the device output rate (~200 Hz typical)
 */
typedef struct damiao_imu__msg__DamiaoImuData
{
  /// IMU device ID (from frame header)
  uint8_t device_id;
  /// Accelerometer (m/s²)
  float accel_x;
  float accel_y;
  float accel_z;
  /// Gyroscope (rad/s)
  float gyro_x;
  float gyro_y;
  float gyro_z;
  /// Euler angles (rad)
  float roll;
  float pitch;
  float yaw;
  /// Quaternion (w, x, y, z)
  float q_w;
  float q_x;
  float q_y;
  float q_z;
  /// Temperature (°C)
  float temperature;
} damiao_imu__msg__DamiaoImuData;

// Struct for a sequence of damiao_imu__msg__DamiaoImuData.
typedef struct damiao_imu__msg__DamiaoImuData__Sequence
{
  damiao_imu__msg__DamiaoImuData * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} damiao_imu__msg__DamiaoImuData__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__STRUCT_H_
