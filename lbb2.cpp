#include <stdio.h>
#include <locale.h>

#define ROWS 3
#define COLS 4

int main() {
    setlocale(LC_ALL, "Rus");
    int matrix[ROWS][COLS] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };
    printf("\nСуммы строк:\n");
    for (int i = 0; i < ROWS; i++) {
        int row_sum = 0;
        for (int j = 0; j < COLS; j++) {
            row_sum += matrix[i][j];
        }
        printf("Строка %d: %d\n", i + 1, row_sum);
    }
    return 0;
}

