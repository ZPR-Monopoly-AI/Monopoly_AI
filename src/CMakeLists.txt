file(GLOB_RECURSE SRC_FILES CONFIGURE_DEPENDS *.cpp)

add_library(richcpp ${SRC_FILES})

target_include_directories(richcpp PUBLIC ${PROJECT_SOURCE_DIR}/include)
target_link_libraries(richcpp PUBLIC nlohmann_json::nlohmann_json)