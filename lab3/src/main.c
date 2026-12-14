#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include "fill.h"

int main(void)
{
    int32_t rows, cols;

    printf("Введите количество строк: ");
    if (scanf("%d", &rows) != 1 || rows <= 0) {
        printf("Ошибка: нужно целое число больше 0\n");
        return 1;
    }

    printf("Введите количество столбцов: ");
    if (scanf("%d", &cols) != 1 || cols <= 0) {
        printf("Ошибка: нужно целое число больше 0\n");
        return 1;
    }

    uint32_t *matrix = malloc((size_t)rows * cols * sizeof(uint32_t));
    if (matrix == NULL) {
        printf("Ошибка: не удалось выделить память\n");
        return 1;
    }

    fill_matrix(matrix, rows, cols);

#ifdef DEBUG
    printf("debug: rows=%d cols=%d matrix=%p\n", rows, cols, (void *)matrix);
#endif

    printf("\nМатрица %d x %d:\n", rows, cols);
    for (int32_t i = 0; i < rows; i++) {
        for (int32_t j = 0; j < cols; j++) {
            printf("%12u", matrix[i * cols + j]);
        }
        printf("\n");
    }

    free(matrix);
    return 0;
}
