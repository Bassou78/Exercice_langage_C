cmake_minimum_required(VERSION 4.0)
project(3_Fichier_rendu C)

set(CMAKE_C_STANDARD 11)

add_executable(3_Fichier_rendu main.c
        sdd_list.c
        sdd_list.h
        sdd_stack.c
        sdd_stack.h
        sdd_queue.c
        sdd_queue.h
        sdd_list_ht.c
        sdd_list_ht.h)
