cmake_minimum_required(VERSION 3.30.0)
project(wtf VERSION 0.1.0 LANGUAGES C CXX)

# list(APPEND CMAKE_MODULE_PATH "$D:/Documents/_Qt/qtbase-everywhere-src-6.7.2/build/Qt/Qt-6.7.2/lib/cmake/")
# set(CMAKE_PREFIX_PATH "D:/Documents/_Qt/qtbase-everywhere-src-6.7.2/build/Qt/Qt-6.7.2")

### Works... wtf
# list(APPEND CMAKE_PREFIX_PATH "D:/Documents/_Qt/Qt-6.7.2-static")
# set(QT_DIR "D:/Documents/_Qt/Qt-6.7.2-static/lib/cmake/Qt6")
# set(Qt6_DIR "D:/Documents/_Qt/Qt-6.7.2-static/lib/cmake/Qt6")
# set(Qt6Core_DIR "D:/Documents/_Qt/Qt-6.7.2-static/lib/cmake/Qt6Core")

### Works, the Qt6Config.cmake is here, required by find_package()
# list(APPEND CMAKE_PREFIX_PATH "D:/Documents/_Qt/Qt-6.7.2-static/lib/cmake/Qt6")
# list(APPEND CMAKE_PREFIX_PATH "D:/Documents/_Qt/Qt-6.7.2-static") # things like Qt6BundledZLIBConfig.cmake need this

### Works, needs copy .dll
# list(APPEND CMAKE_PREFIX_PATH "D:/usr/Qt/6.10.1/msvc2022_64/lib/cmake/Qt6/")


# set(CMAKE_AUTOMOC ON)


find_package(Qt6 REQUIRED COMPONENTS Core Widgets)

qt_add_executable(wtf src/main.cpp src/MyWindow.cpp)
target_link_libraries(wtf PRIVATE Qt6::Widgets)
### or
# add_executable(wtf src/main.cpp src/MyWindow.cpp)
# target_link_libraries(wtf PRIVATE Qt6::Core Qt6::Widgets)
target_compile_features(wtf PRIVATE cxx_std_23)
set_target_properties(wtf PROPERTIES AUTOMOC ON)
set_target_properties(wtf PROPERTIES AUTOUIC ON)
set_target_properties(wtf PROPERTIES AUTORCC ON)


# qt_add_executable(ttt src/main-ttt.cpp)
# target_compile_features(ttt PRIVATE cxx_std_23)
# target_link_libraries(ttt PRIVATE Qt6::Core Qt6::Widgets)
# set_target_properties(ttt PROPERTIES AUTOMOC ON)
# set_target_properties(ttt PROPERTIES AUTOUIC ON)
# set_target_properties(ttt PROPERTIES AUTORCC ON)
