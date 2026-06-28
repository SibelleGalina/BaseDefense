cmake_minimum_required(VERSION 3.10)

# Nome do projeto
project(BaseDefense)

# Define o padrão C++17 exigido
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Busca os pacotes da SFML instalados no MSYS2 (Agora exigindo a versão 3)
find_package(SFML 3 COMPONENTS Graphics Window System REQUIRED)

# Inclui a pasta de headers para o compilador achar os arquivos .hpp
include_directories(include)

# Diz ao CMake para compilar o executável a partir do nosso main.cpp
add_executable(BaseDefense src/main.cpp)

# Linka as bibliotecas da SFML (No SFML 3, usa-se o namespace SFML:: e letras maiúsculas)
target_link_libraries(BaseDefense SFML::Graphics SFML::Window SFML::System)