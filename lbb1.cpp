#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


int main() {

    //задание 1
    setlocale(LC_ALL, "Rus");

    int arr[6] = { 5, 2, 9, 1, 7, 3 };

    int min = arr[0], max = arr[0];

    for (int i = 1; i < 6; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    printf("разница: %d\n", max - min);

    //задание 2
    int arr1[15];
    srand(time(NULL));

    printf(" массив с случайными числами до 30:\n");
    for (int i = 0; i < 15; i++) {
        arr1[i] = rand() % 30;
        printf("%d ", arr1[i]);
    }
    printf("\n");

    //задание 3
    int n;
    printf("Введите размер массива: ");
    scanf("%d", &n);

    int* arr2 = (int*)malloc(n * sizeof(int));

    printf("Введите %d чисел:\n", n);
    for (int i = 0; i < n; i++) {
        printf(" %d элемент: ", i + 1);
        scanf("%d", &arr2[i]);
    }

    printf("массив: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr2[i]);
    }

    return 0;
}
