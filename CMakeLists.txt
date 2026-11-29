cmake_minimum_required(VERSION 3.13)
project(pdCoreIO
    LANGUAGES C
)
# We need compile_commands.json for the include paths in some editors
set(CMAKE_EXPORT_COMPILE_COMMANDS ON CACHE INTERNAL "")
set(CMAKE_C_STANDARD 11)

add_library(pd_core_io STATIC
    src/formats/pd_core_io.c
)

# We only need to explictly link with the math library (just "m") on Linux.
set(MATH_LIB "m")
if(MSVC)
    set(MATH_LIB "")
endif()
