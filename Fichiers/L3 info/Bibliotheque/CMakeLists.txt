cmake_minimum_required(VERSION 3.16)

project(Bibliotheque LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Bibliotheque main.cpp
    bibliotheque.h bibliotheque.cpp)

include(GNUInstallDirs)
install(TARGETS Bibliotheque
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
