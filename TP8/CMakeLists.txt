cmake_minimum_required(VERSION 3.10)
project(TP8_Boggle)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Mode Release par defaut si rien n'est specifie
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Release)
endif()

# L'executable est place a la racine du projet
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR})

add_executable(boggle
    main.cpp
    Cell.cpp
    Grid.cpp
)

# lancement de CMake

# # Dans ton dossier de projet (pas dans build/)
# Remove-Item -Recurse -Force build
# mkdir build
# cd build
# cmake .. -DCMAKE_BUILD_TYPE=Release
# cmake --build . --config Release    //à faire à chaque modif


# cd .. après
# .\Release\boggle.exe




# commande brute
# cd D:\Poitiers\COO\C++ training\TP8
# g++ -O2 -o boggle.exe main.cpp Cell.cpp Grid.cpp
# .\boggle.exe