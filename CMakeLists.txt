cmake_minimum_required(VERSION 4.3.0)
project(clifford)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(${PROJECT_NAME}
  src/clifford.cpp
  src/token.cpp
)

target_include_directories(${PROJECT_NAME}
  PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)
set(SOURCES
  src/main.cpp
)

add_executable(${PROJECT_NAME}_repl ${SOURCES})
target_link_libraries(${PROJECT_NAME}_repl PRIVATE ${PROJECT_NAME})
