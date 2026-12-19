cmake_minimum_required(VERSION 3.20)
project(cpp20_linalg_robotics VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_library(linalg src/linalg.cpp)
target_include_directories(linalg
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include
)
target_compile_features(linalg PUBLIC cxx_std_20)
target_compile_options(linalg
    PRIVATE -Wall -Wextra -Wpedantic -Wconversion
)

enable_testing()

add_executable(test_smoke tests/test_smoke.cpp)
target_link_libraries(test_smoke PRIVATE linalg)
target_compile_options(test_smoke
    PRIVATE -Wall -Wextra -Wpedantic -Wconversion
)
add_test(NAME smoke_test COMMAND test_smoke)
