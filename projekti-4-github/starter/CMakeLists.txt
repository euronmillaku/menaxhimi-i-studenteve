cmake_minimum_required(VERSION 3.10)
project(MenaxheriIStudenteve CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

file(GLOB MODULE_SOURCES src/*.cpp)
list(FILTER MODULE_SOURCES EXCLUDE REGEX ".*/main\\.cpp$")

add_executable(menaxheri src/main.cpp ${MODULE_SOURCES})

enable_testing()
if(EXISTS ${CMAKE_SOURCE_DIR}/tests/test_main.cpp)
  add_executable(testet tests/test_main.cpp ${MODULE_SOURCES})
  add_test(NAME testet COMMAND testet)
endif()
