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

# Executable 1
add_executable(animation_demo animation.cpp
)

# Executable 2
add_executable(animation_demo_2 animation_2.cpp
)

# Executable 3
add_executable(animation_demo_3 animation_3.cpp
)

# Executable 4
add_executable(animation_demo_4 animation_4.cpp
)



# Link against the header-only interface target
target_link_libraries(termcolor_demo PRIVATE termcolor::termcolor)


# Link against the header-only interface target
target_link_libraries(animation_demo PRIVATE termcolor::termcolor)

# Link against the header-only interface target
target_link_libraries(animation_demo_2 PRIVATE termcolor::termcolor)


# Link against the header-only interface target
target_link_libraries(animation_demo_3 PRIVATE termcolor::termcolor)



# Link against the header-only interface target
target_link_libraries(animation_demo_4 PRIVATE termcolor::termcolor)