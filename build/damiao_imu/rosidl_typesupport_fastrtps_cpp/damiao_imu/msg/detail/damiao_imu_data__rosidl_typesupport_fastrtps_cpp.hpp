// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from damiao_imu:msg/DamiaoImuData.idl
// generated code does not contain a copyright notice

#ifndef DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include <cstddef>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "damiao_imu/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "damiao_imu/msg/detail/damiao_imu_data__struct.hpp"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

#include "fastcdr/Cdr.h"

namespace damiao_imu
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_damiao_imu
cdr_serialize(
  const damiao_imu::msg::DamiaoImuData & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_damiao_imu
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  damiao_imu::msg::DamiaoImuData & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_damiao_imu
get_serialized_size(
  const damiao_imu::msg::DamiaoImuData & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_damiao_imu
max_serialized_size_DamiaoImuData(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_damiao_imu
cdr_serialize_key(
  const damiao_imu::msg::DamiaoImuData & ros_message,
  eprosima::fastcdr::Cdr &);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_damiao_imu
get_serialized_size_key(
  const damiao_imu::msg::DamiaoImuData & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_damiao_imu
max_serialized_size_key_DamiaoImuData(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace damiao_imu

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_damiao_imu
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, damiao_imu, msg, DamiaoImuData)();

#ifdef __cplusplus
}
#endif

#endif  // DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
