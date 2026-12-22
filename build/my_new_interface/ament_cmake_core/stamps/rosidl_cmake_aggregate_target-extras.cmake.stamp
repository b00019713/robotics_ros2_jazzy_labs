# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target my_new_interface::my_new_interface
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${my_new_interface_TARGETS}.
if(my_new_interface_TARGETS AND NOT TARGET my_new_interface::my_new_interface)
  add_library(my_new_interface::my_new_interface INTERFACE IMPORTED)
  set_target_properties(my_new_interface::my_new_interface PROPERTIES
    INTERFACE_LINK_LIBRARIES "${my_new_interface_TARGETS}")
endif()
