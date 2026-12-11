#pragma once

#include <stdbool.h>
#include <stdlib.h>

// Создание массива (1 - по возрастанию, -1 - по убыванию, 0 - случайный)
int* createRandArr(size_t size, int randMin, int randMax, int type);

// Проверка: отсортирован ли по возрастанию?
bool isSortedArr(int* arr, size_t size);

// Твои алгоритмы сортировок (все приводят массив к виду void func(int*, size_t))
void bubble_sort(int* mass, size_t size);
void insertion_sort(int* mass, size_t size);
void selection_sort(int* mass, size_t size);
void quick_sort(int* mass, size_t size);
void merge_sort_wrapper(int* mass, size_t size);
