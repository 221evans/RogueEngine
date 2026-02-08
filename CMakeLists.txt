cmake_minimum_required(VERSION 4.1)
project(RogueEngine)

set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(RogueEngine main.c
    src/player.h
    src/player.c
    src/game.h
    src/game.c
)

add_subdirectory(vendor/raylib)

target_link_libraries(RogueEngine raylib)

target_include_directories(RogueEngine PRIVATE vendor/raylib/src)

# Copy Assets Folder
add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory
        ${CMAKE_SOURCE_DIR}/assets
        $<TARGET_FILE_DIR:${PROJECT_NAME}>/assets
)
