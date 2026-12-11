#pragma once

#include <stdbool.h>
#include <stdlib.h>

// Проверка: отсортирован ли по возрастанию?
bool isSortedArr(int* arr, size_t size);

// функции сортировок
int* insertion_sort(int* mass, size_t size);
int* bubble_sort(int* mass, size_t size);
void selection_sort(int* mass, size_t size);
int* quick_sort(int* mass, size_t size);
int* merge_sort(int* mass, int l_ix, int r_ix, int *flag);
