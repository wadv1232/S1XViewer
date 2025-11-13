# Development Goals

## C++ Migration and Feature Parity

The primary goal is to migrate the S1XViewer application from C# to C++ and achieve feature parity. This involves the following key requirements:

### 1. Environment Setup

*   **C++:** The project must be compilable with a modern C++ compiler.
*   **Qt:** The user interface will be built using the Qt framework. The project needs to be configured to use Qt libraries.
*   **CMake:** The build system for the C++ project will be CMake. CMakeLists.txt files need to be created and maintained to manage the build process.

### 2. Compilation

*   The C++ source code must compile without errors using the configured CMake and C++/Qt environment.

### 3. Feature Parity with C# Version

*   The final C++ application must have the same features and functionality as the original C# S1XViewer application. This includes but is not limited to:
    *   Loading and displaying S-100 series data (S102, S104, S111, S124, etc.).
    *   Map interactions and navigation.
    *   Feature information display.
    *   All UI elements and interactions.

This document serves as a reminder of these goals throughout the development process.

要求：
1.使用 c++ qt 重构当前 c#代码
2.要求 1.创建重构分支 2.使用 cmakelist/qt5 工具链重构 3.要求尽可能模块化、文档化 ，支持扩展

在bash上运行需要 cmake 必须使用
1.nix-shell 启动/home/user/S1XViewer/shell.nix 环境
2.nix-shell shell.nix --run "mkdir -p build && cd build && cmake .. && make"

目标：1.需要确保编译没有错误 2.需要完成所有重构 3.细化和完善todolist.md 4.遵循todolist.md完成所有任务 并且要求 通过所有测试

文档：
详细信息参考/home/user/S1XViewer/REFACTORING.md