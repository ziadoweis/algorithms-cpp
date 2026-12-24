cmake_minimum_required(VERSION 3.20)
project(algorithms_cpp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)            # LeetCode compiles C++23
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON) # helps VS Code IntelliSense

include(FetchContent)
FetchContent_Declare(googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.18.0.zip)
FetchContent_MakeAvailable(googletest)

enable_testing()
include(GoogleTest)

# One test program per problem folder: problems/<number-name>/solution_test.cpp
file(GLOB PROBLEM_DIRS LIST_DIRECTORIES true CONFIGURE_DEPENDS ${CMAKE_SOURCE_DIR}/problems/*)
foreach(dir IN LISTS PROBLEM_DIRS)
  get_filename_component(name ${dir} NAME)
  if(name MATCHES "^_" OR NOT EXISTS ${dir}/solution_test.cpp)
    continue()                        # skips _template
  endif()
  add_executable(p${name} ${dir}/solution_test.cpp)
  target_compile_options(p${name} PRIVATE -Wall -Wextra -Wpedantic
    $<$<CONFIG:Debug>:-fsanitize=address,undefined -g>)
  target_link_options(p${name} PRIVATE $<$<CONFIG:Debug>:-fsanitize=address,undefined>)
  target_link_libraries(p${name} PRIVATE GTest::gtest_main)
  gtest_discover_tests(p${name})
endforeach()
