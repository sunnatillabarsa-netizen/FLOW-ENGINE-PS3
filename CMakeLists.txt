cmake_minimum_required(VERSION 3.16)
project(flow_ultimate_core VERSION 0.2.0 LANGUAGES C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

add_library(flow_core
    src/core/math.c
    src/core/input.c
    src/core/app.c
)
target_include_directories(flow_core PUBLIC include)

if(CMAKE_C_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(flow_core PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()

enable_testing()
add_executable(flow_core_tests tests/test_core.c)
target_link_libraries(flow_core_tests PRIVATE flow_core)
add_test(NAME flow_core_tests COMMAND flow_core_tests)
