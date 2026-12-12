cmake_minimum_required(VERSION 3.25)

project(godot_android_extension LANGUAGES CXX)

set(LIBNAME "example") 

if(NOT EXISTS "${CMAKE_CURRENT_LIST_DIR}/godot-cpp/src")
    message(FATAL_ERROR "未找到godot-cpp。请将其下载并解压到项目根目录。")
endif()
add_subdirectory(godot-cpp SYSTEM)

# 要编译的文件
add_library(${LIBNAME} SHARED
    src/register_types.cpp
    src/register_types.hpp
    src/example.cpp
    src/example.hpp
)

target_link_libraries(${LIBNAME} PRIVATE godot-cpp)
set_property(TARGET ${LIBNAME} PROPERTY CXX_STANDARD 17)

set_target_properties(${LIBNAME}
    PROPERTIES
    OUTPUT_NAME "${LIBNAME}${GODOTCPP_SUFFIX}"
)

set(GODOT_PROJECT_BINARY_DIR "${CMAKE_CURRENT_SOURCE_DIR}/project/GDExtension")
add_custom_command(TARGET ${LIBNAME} POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy "$<TARGET_FILE:${LIBNAME}>" "${GODOT_PROJECT_BINARY_DIR}/$<TARGET_FILE_NAME:${LIBNAME}>"
)