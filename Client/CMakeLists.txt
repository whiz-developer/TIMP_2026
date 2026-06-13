project(Client)

add_executable(Client
        connectiondialog.cpp
        connectiondialog.h
        main.cpp
        mainwindow.cpp
        mainwindow.h
)

target_link_libraries(Client
        Qt6::Core
        Qt6::Gui
        Qt6::Widgets
        Qt6::Network
)
