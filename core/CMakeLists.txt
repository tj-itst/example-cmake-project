add_library(project_core STATIC
    StrUtil.cpp
)

target_include_directories(project_core
PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)