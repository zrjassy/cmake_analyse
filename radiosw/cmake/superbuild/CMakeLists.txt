cmake_minimum_required(VERSION 3.16)
project(radiosw C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(CMAKE_INSTALL_PREFIX "${CMAKE_SOURCE_DIR}/../../../Output" CACHE PATH "Install directory")

# alg library
add_subdirectory("${CMAKE_SOURCE_DIR}/../../alg" "${CMAKE_BINARY_DIR}/alg")

# main executable (source at radiosw/ level, CMake in cmake/superbuild/)
add_executable(main "${CMAKE_SOURCE_DIR}/../../main.c")
target_link_libraries(main PRIVATE math_ops)

# install
install(TARGETS main RUNTIME DESTINATION bin)
install(TARGETS math_ops LIBRARY DESTINATION lib)
