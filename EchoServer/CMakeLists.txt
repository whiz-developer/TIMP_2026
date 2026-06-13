project(EchoServer)

add_executable(EchoServer
        dataBase.h
        functionsforserver.cpp
        functionsforserver.h
        main.cpp
        mytcpserver.cpp
        mytcpserver.h)

target_include_directories(EchoServer PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

target_link_libraries(EchoServer
        PRIVATE
        Qt6::Core
        Qt6::Network
        Qt6::Gui
        Qt6::Sql
        OpenSSL::Crypto
)
