#include "myarrfunc.h"

int max_min(int *arr, size_t n, int *max, int *min) {
    *min = *arr;
    *max = *arr;
    for (size_t i = 1; i < n; i++) {
        int *current = (arr + i);
        if (*current < *min) {
            *min = *current;
        }
        if (*current > *max) {
            *max = *current;
        }
    }
    return 0;
}

double count_average(int *arr, size_t n) {
    long long sum = 0;
    for (size_t i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return (double)sum / n;
    }

int sum_below_avg(int *arr, size_t n) {
    double avg = count_average(arr, n);
    int sum = 0;
    for (size_t i = 0; i < n; i++) {
        if (*(arr + i) < avg) {
            sum += *(arr + i);
        }
    }
    return sum;
}