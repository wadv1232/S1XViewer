
add_executable(S1XViewer
    main.cpp
    MainWindow.cpp
)

_qt5_use_modules(S1XViewer Core Gui Widgets)

target_link_libraries(S1XViewer
    S1XViewer.Model
    Qt5::Core
    Qt5::Gui
    Qt5::Widgets
)
