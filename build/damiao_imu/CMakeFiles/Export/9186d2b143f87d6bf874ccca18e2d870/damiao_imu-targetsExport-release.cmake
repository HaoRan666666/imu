#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "damiao_imu::damiao_imu_lib" for configuration "Release"
set_property(TARGET damiao_imu::damiao_imu_lib APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(damiao_imu::damiao_imu_lib PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libdamiao_imu_lib.a"
  )

list(APPEND _cmake_import_check_targets damiao_imu::damiao_imu_lib )
list(APPEND _cmake_import_check_files_for_damiao_imu::damiao_imu_lib "${_IMPORT_PREFIX}/lib/libdamiao_imu_lib.a" )

# Import target "damiao_imu::damiao_imu_driver" for configuration "Release"
set_property(TARGET damiao_imu::damiao_imu_driver APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(damiao_imu::damiao_imu_driver PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libdamiao_imu_driver.a"
  )

list(APPEND _cmake_import_check_targets damiao_imu::damiao_imu_driver )
list(APPEND _cmake_import_check_files_for_damiao_imu::damiao_imu_driver "${_IMPORT_PREFIX}/lib/libdamiao_imu_driver.a" )

# Import target "damiao_imu::damiao_imu_protocol" for configuration "Release"
set_property(TARGET damiao_imu::damiao_imu_protocol APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(damiao_imu::damiao_imu_protocol PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libdamiao_imu_protocol.a"
  )

list(APPEND _cmake_import_check_targets damiao_imu::damiao_imu_protocol )
list(APPEND _cmake_import_check_files_for_damiao_imu::damiao_imu_protocol "${_IMPORT_PREFIX}/lib/libdamiao_imu_protocol.a" )

# Import target "damiao_imu::damiao_imu_node" for configuration "Release"
set_property(TARGET damiao_imu::damiao_imu_node APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(damiao_imu::damiao_imu_node PROPERTIES
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/damiao_imu/damiao_imu_node"
  )

list(APPEND _cmake_import_check_targets damiao_imu::damiao_imu_node )
list(APPEND _cmake_import_check_files_for_damiao_imu::damiao_imu_node "${_IMPORT_PREFIX}/lib/damiao_imu/damiao_imu_node" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
