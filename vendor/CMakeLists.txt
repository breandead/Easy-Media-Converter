add_subdirectory(raylib)

target_include_directories(${PROJECT_NAME} 
    PRIVATE libavcodec
    PRIVATE libavformat
)
