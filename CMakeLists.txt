cmake_minimum_required(VERSION 3.18)

project(SelfOopNative LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(selfoop SHARED
    jni/selfoop_hook.cpp
)

target_include_directories(selfoop PRIVATE
    jni
)

target_compile_options(selfoop PRIVATE
    -Wall
    -Wextra
)

target_link_libraries(selfoop
    log
    android
)
