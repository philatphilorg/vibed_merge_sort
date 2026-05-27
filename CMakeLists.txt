cmake_minimum_required(VERSION 3.14)
project(MergeSortProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Enable testing
include(CTest)

# Add source library
add_library(merge_sort src/merge_sort.cpp)
target_include_directories(merge_sort PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_features(merge_sort PUBLIC cxx_std_17)

# GoogleTest setup
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
# Prevent overriding parent project settings
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

enable_testing()

# Add test executable
add_executable(merge_sort_test tests/merge_sort_test.cpp)
target_link_libraries(merge_sort_test PRIVATE merge_sort gtest gtest_main)

# Register tests with CTest
include(GoogleTest)
gtest_discover_tests(merge_sort_test)
