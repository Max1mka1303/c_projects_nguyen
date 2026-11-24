#include "myarrfunc.h"

int max_min(int *arrptr, size_t n, int *max, int *min) {
    *min = *arrptr;
    *max = *arrptr;
    for (size_t i = 1; i < n; i++) {
        int *current = (arrptr + i);
        if (*current < *min) {
            *min = *current;
        }
        if (*current > *max) {
            *max = *current;
        }
    }
    return 0;
}

double count_average(int *arrptr, size_t n) {
    long long sum = 0;
    for (size_t i = 0; i < n; i++) {
        sum += *(arrptr + i);
    }
    return (double)sum / n;
    }

int sum_below_avg(int *arrptr, size_t n) {
    double avg = count_average(arrptr, n);
    int sum = 0;
    for (size_t i = 0; i < n; i++) {
        if (*(arrptr + i) < avg) {
            sum += *(arrptr + i);
        }
    }
    return sum;
}