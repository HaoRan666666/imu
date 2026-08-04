// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from damiao_imu:msg/DamiaoImuData.idl
// generated code does not contain a copyright notice

#include "damiao_imu/msg/detail/damiao_imu_data__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
const rosidl_type_hash_t *
damiao_imu__msg__DamiaoImuData__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x56, 0xba, 0x47, 0x6f, 0x7d, 0x1e, 0xa0, 0x87,
      0xd7, 0x02, 0xef, 0xc3, 0x74, 0x4e, 0x0d, 0x72,
      0x42, 0x04, 0x64, 0x27, 0x2d, 0xcd, 0xad, 0x11,
      0x95, 0x87, 0x79, 0xdc, 0xa1, 0x84, 0xb9, 0xc1,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char damiao_imu__msg__DamiaoImuData__TYPE_NAME[] = "damiao_imu/msg/DamiaoImuData";

// Define type names, field names, and default values
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__device_id[] = "device_id";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__accel_x[] = "accel_x";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__accel_y[] = "accel_y";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__accel_z[] = "accel_z";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__gyro_x[] = "gyro_x";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__gyro_y[] = "gyro_y";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__gyro_z[] = "gyro_z";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__roll[] = "roll";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__pitch[] = "pitch";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__yaw[] = "yaw";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__q_w[] = "q_w";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__q_x[] = "q_x";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__q_y[] = "q_y";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__q_z[] = "q_z";
static char damiao_imu__msg__DamiaoImuData__FIELD_NAME__temperature[] = "temperature";

static rosidl_runtime_c__type_description__Field damiao_imu__msg__DamiaoImuData__FIELDS[] = {
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__device_id, 9, 9},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__accel_x, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__accel_y, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__accel_z, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__gyro_x, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__gyro_y, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__gyro_z, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__roll, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__pitch, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__yaw, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__q_w, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__q_x, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__q_y, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__q_z, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {damiao_imu__msg__DamiaoImuData__FIELD_NAME__temperature, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
damiao_imu__msg__DamiaoImuData__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {damiao_imu__msg__DamiaoImuData__TYPE_NAME, 28, 28},
      {damiao_imu__msg__DamiaoImuData__FIELDS, 15, 15},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# DAMIAO IMU sensor data message\n"
  "# Published at the device output rate (~200 Hz typical)\n"
  "\n"
  "uint8 device_id          # IMU device ID (from frame header)\n"
  "\n"
  "# Accelerometer (m/s\\xc2\\xb2)\n"
  "float32 accel_x\n"
  "float32 accel_y\n"
  "float32 accel_z\n"
  "\n"
  "# Gyroscope (rad/s)\n"
  "float32 gyro_x\n"
  "float32 gyro_y\n"
  "float32 gyro_z\n"
  "\n"
  "# Euler angles (rad)\n"
  "float32 roll\n"
  "float32 pitch\n"
  "float32 yaw\n"
  "\n"
  "# Quaternion (w, x, y, z)\n"
  "float32 q_w\n"
  "float32 q_x\n"
  "float32 q_y\n"
  "float32 q_z\n"
  "\n"
  "# Temperature (\\xc2\\xb0C)\n"
  "float32 temperature";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
damiao_imu__msg__DamiaoImuData__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {damiao_imu__msg__DamiaoImuData__TYPE_NAME, 28, 28},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 465, 465},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
damiao_imu__msg__DamiaoImuData__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *damiao_imu__msg__DamiaoImuData__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
