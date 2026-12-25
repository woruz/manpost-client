add_library(manpost_network STATIC
    src/HttpRequest.cpp
)

target_include_directories(manpost_network
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)

target_compile_features(manpost_network
    PUBLIC
        cxx_std_23
)