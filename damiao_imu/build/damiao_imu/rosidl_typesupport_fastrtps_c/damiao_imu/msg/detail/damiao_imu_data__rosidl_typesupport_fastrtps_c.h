// generated from rosidl_typesupport_fastrtps_c/resource/idl__rosidl_typesupport_fastrtps_c.h.em
// with input from damiao_imu:msg/DamiaoImuData.idl
// generated code does not contain a copyright notice
#ifndef DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
#define DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_


#include <stddef.h>
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "damiao_imu/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "damiao_imu/msg/detail/damiao_imu_data__struct.h"
#include "fastcdr/Cdr.h"

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_damiao_imu
bool cdr_serialize_damiao_imu__msg__DamiaoImuData(
  const damiao_imu__msg__DamiaoImuData * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_damiao_imu
bool cdr_deserialize_damiao_imu__msg__DamiaoImuData(
  eprosima::fastcdr::Cdr &,
  damiao_imu__msg__DamiaoImuData * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_damiao_imu
size_t get_serialized_size_damiao_imu__msg__DamiaoImuData(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_damiao_imu
size_t max_serialized_size_damiao_imu__msg__DamiaoImuData(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_damiao_imu
bool cdr_serialize_key_damiao_imu__msg__DamiaoImuData(
  const damiao_imu__msg__DamiaoImuData * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_damiao_imu
size_t get_serialized_size_key_damiao_imu__msg__DamiaoImuData(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_damiao_imu
size_t max_serialized_size_key_damiao_imu__msg__DamiaoImuData(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_damiao_imu
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, damiao_imu, msg, DamiaoImuData)();

#ifdef __cplusplus
}
#endif

#endif  // DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__ROSIDL_TYPESUPPORT_FASTRTPS_C_H_
