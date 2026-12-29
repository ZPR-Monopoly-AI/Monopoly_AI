file(GLOB_RECURSE SRC_FILES CONFIGURE_DEPENDS *.cpp)

add_library(richpp ${SRC_FILES})

target_include_directories(richpp PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(richpp PUBLIC nlohmann_json::nlohmann_json)