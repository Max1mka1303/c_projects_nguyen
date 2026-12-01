#include <stdio.h>
#include "matrixfunc.h"

int avg_row(int *matptr, size_t rows, size_t cols) {
    for (size_t i = 0; i < rows; i++) {
        double sum = 0;
        for (size_t j = 0; j < cols; j++) {
            sum += *(matptr + i* cols + j);
        }
        printf("строка: %zu среднее: %f\n", i, sum / (cols));
    }
}

int below_zero_mat(int *matptr, size_t rows, size_t cols) {
    int count = 0;
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++){
            if (*(matptr + i* cols + j) < 0) {
                count++;
            }
        }
    }
    return count;
}

int above_zero_row(int *matptr, size_t rows, size_t cols, int *res) {
    int found = 0;
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++){
            if (*(matptr + i* cols + j) > 1) {
                *res = *(matptr + i* cols + j);
                found = 1;
            }
        }
    }
    if (found == 0) {
        return -1;
    }
    return 0;
}