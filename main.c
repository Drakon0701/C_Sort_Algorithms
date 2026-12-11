#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>       
#include "mylib.h"      

int main() {
    size_t size, i;
    int* mass;

    printf("Vvedite kolichestvo elementov: ");
    if (scanf("%zu", &size) != 1) {
        printf("Uncorrect size\n");
        return 1;
    }

    // Выделяем память под размер массива
    mass = (int*)malloc(size * sizeof(int));
    if (mass == NULL) {
        printf("Empty array\n");
        free(mass);
        return 1;
    }

    // Заполняем масссив, если Mass имеет адрес (память успешно выделена)
    for (i = 0; i < size; i++) {
        int a=0;
        while (a == 0)
        {
            printf("Mass[%zu] = ", i);
            a = scanf("%d", &mass[i]);
            printf("\n");
            if (a == 0) printf("Try again!\n");
        }
    }

    // Выбор сортировки и считывание с клавиатуры
    printf("Choose sorting type:\n");
    printf("1. Bubble sort\n");
    printf("2. Insertion sort\n");
    printf("3. Selection sort\n");
    printf("4. Quick sort\n");
    printf("5. Merge sort\n");
    printf("Enter sort type >> ");
    int choice, a;
    a = scanf("%d", &choice);

    if (a == 0)
    {
        printf("Try again!\n");
        free(mass);
        return 1;
    }

    int flag = 0;

    // --- НАЧАЛО ЗАМЕРА ВРЕМЕНИ ---
    clock_t start = clock();
    
    switch(choice) {
    case 1:
        mass = bubble_sort(mass, size);
        break;
    case 2:
        mass = insertion_sort(mass, size);
        break;
    case 3:
        selection_sort(mass, size);
        break;
    case 4:
        mass = quick_sort(mass, size);
        break;
    case 5:
        if (size >= 2) mass = merge_sort(mass, 0, size-1, &flag);
        break;
    }

    // --- КОНЕЦ ЗАМЕРА ВРЕМЕНИ ---
    clock_t end = clock();
    double time_spent = (double)(end - start) / CLOCKS_PER_SEC;

    if (flag == 1) printf("Empty array in function\n");
    else
    {
        printf("Otsortirovannyi massiv:\n");
        for (i = 0; i < size; i++) {
            printf("%d ", mass[i]);
        }
        printf("\n");
        
        // ПРОВЕРКА, ЧТО МАССИВ ОТСОРТИРОВАН
        if (isSortedArr(mass, size)) printf("Status: OK (sorted)\n");
        else printf("Status: FAILED\n");
    }
    
    // ВЫВОД ВРЕМЕНИ 
    printf("Duration: %f sec.\n", time_spent);

    free(mass);
    return 0;
}
