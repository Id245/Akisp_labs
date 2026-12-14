#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

extern void fill_matrix(uint32_t *matrix, int32_t rows, int32_t cols);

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
