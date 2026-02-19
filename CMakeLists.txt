cmake_minimum_required(VERSION 3.30)
project(FileSorter)

include(FetchContent)
FetchContent_Declare(
    json
    URL https://github.com/nlohmann/json/releases/download/v3.12.0/json.tar.xz
)
FetchContent_MakeAvailable(json)

file(GLOB SRC_SOURCES "src/*.cpp")
file(GLOB APP_SOURCES "apps/*.cpp")
list(APPEND ALL_SOURCES ${SRC_SOURCES} ${APP_SOURCES})

file(GLOB HEADERS "include/*.hpp")

add_executable(FileSorter ${ALL_SOURCES} ${HEADERS})

target_include_directories(FileSorter PRIVATE include)

target_link_libraries(FileSorter PRIVATE nlohmann_json::nlohmann_json)
