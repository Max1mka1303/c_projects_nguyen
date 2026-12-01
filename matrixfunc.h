#include <stddef.h>
#define MATRIXFUNC_H

int avg_row(int *matptr, size_t rows, size_t cols);
int below_zero_mat(int *matptr, size_t rows, size_t cols);
int above_zero_row(int *matptr, size_t rows, size_t cols, int *f);