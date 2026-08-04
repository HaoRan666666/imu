// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from damiao_imu:msg/DamiaoImuData.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "damiao_imu/msg/damiao_imu_data.h"


#ifndef DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__FUNCTIONS_H_
#define DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "damiao_imu/msg/rosidl_generator_c__visibility_control.h"

#include "damiao_imu/msg/detail/damiao_imu_data__struct.h"

/// Initialize msg/DamiaoImuData message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * damiao_imu__msg__DamiaoImuData
 * )) before or use
 * damiao_imu__msg__DamiaoImuData__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
bool
damiao_imu__msg__DamiaoImuData__init(damiao_imu__msg__DamiaoImuData * msg);

/// Finalize msg/DamiaoImuData message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
void
damiao_imu__msg__DamiaoImuData__fini(damiao_imu__msg__DamiaoImuData * msg);

/// Create msg/DamiaoImuData message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * damiao_imu__msg__DamiaoImuData__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
damiao_imu__msg__DamiaoImuData *
damiao_imu__msg__DamiaoImuData__create(void);

/// Destroy msg/DamiaoImuData message.
/**
 * It calls
 * damiao_imu__msg__DamiaoImuData__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
void
damiao_imu__msg__DamiaoImuData__destroy(damiao_imu__msg__DamiaoImuData * msg);

/// Check for msg/DamiaoImuData message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
bool
damiao_imu__msg__DamiaoImuData__are_equal(const damiao_imu__msg__DamiaoImuData * lhs, const damiao_imu__msg__DamiaoImuData * rhs);

/// Copy a msg/DamiaoImuData message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
bool
damiao_imu__msg__DamiaoImuData__copy(
  const damiao_imu__msg__DamiaoImuData * input,
  damiao_imu__msg__DamiaoImuData * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
const rosidl_type_hash_t *
damiao_imu__msg__DamiaoImuData__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
const rosidl_runtime_c__type_description__TypeDescription *
damiao_imu__msg__DamiaoImuData__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
const rosidl_runtime_c__type_description__TypeSource *
damiao_imu__msg__DamiaoImuData__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
const rosidl_runtime_c__type_description__TypeSource__Sequence *
damiao_imu__msg__DamiaoImuData__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/DamiaoImuData messages.
/**
 * It allocates the memory for the number of elements and calls
 * damiao_imu__msg__DamiaoImuData__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
bool
damiao_imu__msg__DamiaoImuData__Sequence__init(damiao_imu__msg__DamiaoImuData__Sequence * array, size_t size);

/// Finalize array of msg/DamiaoImuData messages.
/**
 * It calls
 * damiao_imu__msg__DamiaoImuData__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
void
damiao_imu__msg__DamiaoImuData__Sequence__fini(damiao_imu__msg__DamiaoImuData__Sequence * array);

/// Create array of msg/DamiaoImuData messages.
/**
 * It allocates the memory for the array and calls
 * damiao_imu__msg__DamiaoImuData__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
damiao_imu__msg__DamiaoImuData__Sequence *
damiao_imu__msg__DamiaoImuData__Sequence__create(size_t size);

/// Destroy array of msg/DamiaoImuData messages.
/**
 * It calls
 * damiao_imu__msg__DamiaoImuData__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
void
damiao_imu__msg__DamiaoImuData__Sequence__destroy(damiao_imu__msg__DamiaoImuData__Sequence * array);

/// Check for msg/DamiaoImuData message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
bool
damiao_imu__msg__DamiaoImuData__Sequence__are_equal(const damiao_imu__msg__DamiaoImuData__Sequence * lhs, const damiao_imu__msg__DamiaoImuData__Sequence * rhs);

/// Copy an array of msg/DamiaoImuData messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_damiao_imu
bool
damiao_imu__msg__DamiaoImuData__Sequence__copy(
  const damiao_imu__msg__DamiaoImuData__Sequence * input,
  damiao_imu__msg__DamiaoImuData__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // DAMIAO_IMU__MSG__DETAIL__DAMIAO_IMU_DATA__FUNCTIONS_H_
