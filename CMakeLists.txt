cmake_minimum_required(VERSION 3.16)
project(MultithreadedProxyServer VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake")
include(CompilerFlags)
include(Sanitizers)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)

include_directories(${CMAKE_CURRENT_SOURCE_DIR}/include)

add_library(proxy_net
    src/common/logger.cpp
    src/net/socket_address.cpp
    src/net/socket.cpp
    src/net/epoll_event_loop.cpp
)

add_executable(proxy_tests
    tests/test_main.cpp
    tests/unit/test_logger.cpp
    tests/unit/test_socket_address.cpp
    tests/unit/test_socket.cpp
    tests/unit/test_epoll_event_loop.cpp
)
target_link_libraries(proxy_tests PRIVATE proxy_net)
