cmake_minimum_required(VERSION 3.16)
project(UnitTests)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 COMPONENTS Core Sql Test Gui Network REQUIRED)
find_package(OpenSSL REQUIRED)

add_executable(UnitTests
        tst_funcforserver_test.cpp
        ../EchoServer/functionsforserver.cpp
)

target_link_libraries(UnitTests PRIVATE
        Qt6::Core
        Qt6::Sql
        Qt6::Test
        Qt6::Gui
        Qt6::Network
        OpenSSL::Crypto
)
