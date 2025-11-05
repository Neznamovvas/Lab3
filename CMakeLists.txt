cmake_minimum_required(VERSION 3.10)
project(lab3)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG v1.15.0
  TLS_VERIFY false
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)


add_library(
  lab3_lib
  src/figure.cpp 
  src/pentagon.cpp
  src/hexagon.cpp 
  src/octagon.cpp 
  src/direction.cpp
  src/figure_array.cpp
)

add_executable(lab3_exe main.cpp)
target_link_libraries(lab3_exe PRIVATE lab3_lib)

enable_testing()

add_executable(tests tests/test.cpp)
target_link_libraries(tests lab3_lib gtest_main)


add_test(NAME MyProjectTests COMMAND tests)