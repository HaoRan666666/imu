// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from damiao_imu:msg/DamiaoImuData.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "damiao_imu/msg/detail/damiao_imu_data__functions.h"
#include "damiao_imu/msg/detail/damiao_imu_data__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace damiao_imu
{

namespace msg
{

namespace rosidl_typesupport_cpp
{

typedef struct _DamiaoImuData_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _DamiaoImuData_type_support_ids_t;

static const _DamiaoImuData_type_support_ids_t _DamiaoImuData_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _DamiaoImuData_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _DamiaoImuData_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _DamiaoImuData_type_support_symbol_names_t _DamiaoImuData_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, damiao_imu, msg, DamiaoImuData)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, damiao_imu, msg, DamiaoImuData)),
  }
};

typedef struct _DamiaoImuData_type_support_data_t
{
  void * data[2];
} _DamiaoImuData_type_support_data_t;

static _DamiaoImuData_type_support_data_t _DamiaoImuData_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _DamiaoImuData_message_typesupport_map = {
  2,
  "damiao_imu",
  &_DamiaoImuData_message_typesupport_ids.typesupport_identifier[0],
  &_DamiaoImuData_message_typesupport_symbol_names.symbol_name[0],
  &_DamiaoImuData_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t DamiaoImuData_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_DamiaoImuData_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &damiao_imu__msg__DamiaoImuData__get_type_hash,
  &damiao_imu__msg__DamiaoImuData__get_type_description,
  &damiao_imu__msg__DamiaoImuData__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace msg

}  // namespace damiao_imu

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<damiao_imu::msg::DamiaoImuData>()
{
  return &::damiao_imu::msg::rosidl_typesupport_cpp::DamiaoImuData_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, damiao_imu, msg, DamiaoImuData)() {
  return get_message_type_support_handle<damiao_imu::msg::DamiaoImuData>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp
