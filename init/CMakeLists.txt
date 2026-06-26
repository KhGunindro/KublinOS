cmake_minimum_required(VERSION 3.20)

project(kinit C)

set(CMAKE_C_COMPILER musl-gcc)

add_executable(kinit 
    main.c
    log.c
    console.c
    mount.c
)

target_compile_options(kinit PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)

target_link_options(kinit PRIVATE
    -static
)