cmake_minimum_required(VERSION 3.14)
project(termcolor_demo LANGUAGES CXX)


set(CMAKE_VERBOSE_MAKEFILE ON)

# Use FetchContent to download termcolor at build time
include(FetchContent)
FetchContent_Declare(
    termcolor
    GIT_REPOSITORY https://github.com/ikalnytskyi/termcolor.git
    GIT_TAG        master  # For stability, consider pinning a specific commit or tag
)

# Populate the content (downloads if not already done)
FetchContent_MakeAvailable(termcolor)

add_executable(termcolor_demo main.cpp)

# Link against the header-only interface target
target_link_libraries(termcolor_demo PRIVATE termcolor::termcolor)