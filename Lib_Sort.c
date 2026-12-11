#include "mylib.h"
#include <stdio.h>

// Проверка отсортированности массива
bool isSortedArr(int* arr, size_t size) {
    if (arr == NULL || size < 2) return true;
    for (size_t i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) return false;
    }
    return true;
}


int* insertion_sort(int* mass, size_t size)
{
    for (size_t i = 1; i < size; i++)
    {
        int tmp = mass[i];
        size_t j = i;

        while (j > 0 && mass[j - 1] > tmp)
        {
            mass[j] = mass[j - 1];
            j--;
        }
        mass[j] = tmp;
    }
    return mass;
}

int* bubble_sort(int* mass, size_t size) {
    if (size < 2) return mass;

    size_t i = 0;
    int tmp;

    while (i < size-1) {
        if (mass[i] > mass[i + 1]) {
            tmp = mass[i];
            mass[i] = mass[i + 1];
            mass[i + 1] = tmp;
            i = 0;
        } else {
            i++;
        }
    }
    return mass;
}

void selection_sort(int* mass, size_t size)
{
    size_t i=size;
    int tmp, *mx_ptr;

    for (; i>1; i--)
    {
        mx_ptr = mass;
        for (size_t k=0; k<i; k++)
        {
            if (*mx_ptr <= mass[k]) mx_ptr = mass+k;
        }

        tmp = *mx_ptr;
        *mx_ptr = mass[i-1];
        mass[i-1] = tmp;
    }
}

int* quick_sort(int* mass, size_t size)
{
    if (size < 2) return mass;

    int key = mass[size - 1];
    size_t i = 0;

    for (size_t j = 0; j < size - 1; j++) {
        if (mass[j] < key) {
            int tmp = mass[i];
            mass[i] = mass[j];
            mass[j] = tmp;
            i++;
        }
    }

    int tmp = mass[i];
    mass[i] = mass[size - 1];
    mass[size - 1] = tmp;

    quick_sort(mass, i);
    quick_sort(mass + i + 1, size - i - 1);

    return mass;
}

int* merge_sort(int* mass, int l_ix, int r_ix, int *flag)
{
    if (l_ix >= r_ix) return mass;
    if (*flag) return mass;

    int avg = (l_ix +r_ix) / 2;

    merge_sort(mass, l_ix, avg, flag);
    merge_sort(mass, avg + 1, r_ix, flag);

    int left_size = avg - l_ix + 1;
    int right_size = r_ix - avg;

    int* left_arr = (int*)malloc(left_size * sizeof(int));
    int* right_arr = (int*)malloc(right_size * sizeof(int));

    if (left_arr != NULL && right_arr != NULL)
    {
        for (int i = 0; i < left_size; i++)
            left_arr[i] = mass[l_ix + i];

        for (int j = 0; j < right_size; j++)
            right_arr[j] = mass[avg + 1 + j];

        int i = 0;
        int j = 0;
        int k = l_ix;

        while (i < left_size && j < right_size)
        {
            if (left_arr[i] <= right_arr[j])
            {
                mass[k] = left_arr[i];
                i++;
            }
            else
            {
                mass[k] = right_arr[j];
                j++;
            }
            k++;
        }

        while (j < right_size)
        {
            mass[k] = right_arr[j];
            j++;
            k++;
        }

        while (i < left_size)
        {
            mass[k] = left_arr[i];
            i++;
            k++;
        }
    } else *flag = 1;

    free(left_arr);
    free(right_arr);
    return mass;
}
