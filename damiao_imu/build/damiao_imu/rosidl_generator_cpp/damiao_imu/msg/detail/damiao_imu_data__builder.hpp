// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from damiao_imu:msg/DamiaoImuData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "damiao_imu/msg/damiao_imu_data.hpp"


#ifndef DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__BUILDER_HPP_
#define DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "damiao_imu/msg/detail/damiao_imu_data__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace damiao_imu
{

namespace msg
{

namespace builder
{

class Init_DamiaoImuData_temperature
{
public:
  explicit Init_DamiaoImuData_temperature(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  ::damiao_imu::msg::DamiaoImuData temperature(::damiao_imu::msg::DamiaoImuData::_temperature_type arg)
  {
    msg_.temperature = std::move(arg);
    return std::move(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_q_z
{
public:
  explicit Init_DamiaoImuData_q_z(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_temperature q_z(::damiao_imu::msg::DamiaoImuData::_q_z_type arg)
  {
    msg_.q_z = std::move(arg);
    return Init_DamiaoImuData_temperature(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_q_y
{
public:
  explicit Init_DamiaoImuData_q_y(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_q_z q_y(::damiao_imu::msg::DamiaoImuData::_q_y_type arg)
  {
    msg_.q_y = std::move(arg);
    return Init_DamiaoImuData_q_z(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_q_x
{
public:
  explicit Init_DamiaoImuData_q_x(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_q_y q_x(::damiao_imu::msg::DamiaoImuData::_q_x_type arg)
  {
    msg_.q_x = std::move(arg);
    return Init_DamiaoImuData_q_y(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_q_w
{
public:
  explicit Init_DamiaoImuData_q_w(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_q_x q_w(::damiao_imu::msg::DamiaoImuData::_q_w_type arg)
  {
    msg_.q_w = std::move(arg);
    return Init_DamiaoImuData_q_x(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_yaw
{
public:
  explicit Init_DamiaoImuData_yaw(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_q_w yaw(::damiao_imu::msg::DamiaoImuData::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_DamiaoImuData_q_w(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_pitch
{
public:
  explicit Init_DamiaoImuData_pitch(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_yaw pitch(::damiao_imu::msg::DamiaoImuData::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_DamiaoImuData_yaw(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_roll
{
public:
  explicit Init_DamiaoImuData_roll(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_pitch roll(::damiao_imu::msg::DamiaoImuData::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_DamiaoImuData_pitch(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_gyro_z
{
public:
  explicit Init_DamiaoImuData_gyro_z(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_roll gyro_z(::damiao_imu::msg::DamiaoImuData::_gyro_z_type arg)
  {
    msg_.gyro_z = std::move(arg);
    return Init_DamiaoImuData_roll(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_gyro_y
{
public:
  explicit Init_DamiaoImuData_gyro_y(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_gyro_z gyro_y(::damiao_imu::msg::DamiaoImuData::_gyro_y_type arg)
  {
    msg_.gyro_y = std::move(arg);
    return Init_DamiaoImuData_gyro_z(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_gyro_x
{
public:
  explicit Init_DamiaoImuData_gyro_x(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_gyro_y gyro_x(::damiao_imu::msg::DamiaoImuData::_gyro_x_type arg)
  {
    msg_.gyro_x = std::move(arg);
    return Init_DamiaoImuData_gyro_y(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_accel_z
{
public:
  explicit Init_DamiaoImuData_accel_z(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_gyro_x accel_z(::damiao_imu::msg::DamiaoImuData::_accel_z_type arg)
  {
    msg_.accel_z = std::move(arg);
    return Init_DamiaoImuData_gyro_x(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_accel_y
{
public:
  explicit Init_DamiaoImuData_accel_y(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_accel_z accel_y(::damiao_imu::msg::DamiaoImuData::_accel_y_type arg)
  {
    msg_.accel_y = std::move(arg);
    return Init_DamiaoImuData_accel_z(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_accel_x
{
public:
  explicit Init_DamiaoImuData_accel_x(::damiao_imu::msg::DamiaoImuData & msg)
  : msg_(msg)
  {}
  Init_DamiaoImuData_accel_y accel_x(::damiao_imu::msg::DamiaoImuData::_accel_x_type arg)
  {
    msg_.accel_x = std::move(arg);
    return Init_DamiaoImuData_accel_y(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

class Init_DamiaoImuData_device_id
{
public:
  Init_DamiaoImuData_device_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DamiaoImuData_accel_x device_id(::damiao_imu::msg::DamiaoImuData::_device_id_type arg)
  {
    msg_.device_id = std::move(arg);
    return Init_DamiaoImuData_accel_x(msg_);
  }

private:
  ::damiao_imu::msg::DamiaoImuData msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::damiao_imu::msg::DamiaoImuData>()
{
  return damiao_imu::msg::builder::Init_DamiaoImuData_device_id();
}

}  // namespace damiao_imu

#endif  // DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__BUILDER_HPP_
