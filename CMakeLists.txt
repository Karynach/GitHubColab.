cmake_minimum_required(VERSION 3.20)

project(Lab8 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(unofficial-sqlite3 CONFIG REQUIRED)
find_path(SQLITE_ORM_INCLUDE_DIR sqlite_orm/sqlite_orm.h REQUIRED)

add_executable(Lab8
    main.cpp
    src/database.cpp
    src/repositories/SQLiteDroneRepository.cpp
    src/measurements.cpp
    src/comparison.cpp
)

target_include_directories(Lab8 PRIVATE
    include
    ${SQLITE_ORM_INCLUDE_DIR}
)

target_link_libraries(Lab8 PRIVATE
    unofficial::sqlite3::sqlite3
)