cmake_minimum_required(VERSION 4.1)
project(markov_chain)

set(CMAKE_CXX_STANDARD 20)

add_executable(markov_chain main.cpp
        markov.cpp
        markov.h)
