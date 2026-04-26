cmake_minimum_required(VERSION 3.20)
project(BankSystem)

set(CMAKE_C_STANDARD 11)

add_executable(BankSystem
        main.c
        bank.c
        Regestration.c
        transfer.c
)