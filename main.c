#include <stdio.h>
#include "myarrfunc.h"

#define maxsz 100

int main(void){
    int arr[maxsz] = {0};
    size_t n = 0;
    int sized = 0;
    int filled = 0;
    while (1){
        printf("a   Задать размер массива \n");
        printf("b   Заполнить массив \n");
        printf("c   Представление массива (значения, адреса) \n");
        printf("d   Определение максимального и минимального значения массива \n");
        printf("e   Вычисление среднего арифметического элементов всего массива \n");
        printf("f   Вычисление суммы элементов, значения которых ниже среднего значения массива \n");
        printf("g   Выход \n"); 

        char ent;
        if (scanf(" %c", &ent) != 1) {
            break;
        }
        switch (ent){
            case 'a':
                printf("Введите размер(от 1 до %d): ", maxsz);
                if (scanf("%zu", &n) == 1 && n >= 1 && n <= maxsz){
                    sized = 1;
                    filled = 0;
                    printf("Размер установлен: %zu\n", n);
                } 
                else {
                    printf("Неверный размер\n");
                    break;
                }
                break;
            case 'b':
                if (sized == 0){
                    printf("Размер не установлен\n");
                    break;
                }
                filled = 1;
                printf("Введите %zu элементов массива: \n", n);
                for (size_t i = 0; i < n; i++){
                    printf("Элемент %zu: ", i);
                    if (scanf("%d", &arr[i]) != 1){
                        printf("Ошибка ввода\n");
                        break;
                    }
                }
                while (getchar() != '\n');
                break;
            case 'c':
                if (filled == 0){
                    printf("Массив пуст\n");
                    break;
                }
                else{
                    printf("Элементы массива:\n");
                    for (size_t i = 0; i < n; i++){
                        printf("Значение %d, Адрес %p\n", *(arr + i), (void *)(arr + i));
                    }
                }
                break;
            case 'd':
                if (filled == 0) {
                    printf("Массив пуст\n");
                    break;
                }
                int max_v = 0, min_v = 0;
                if (max_min(arr, n, &max_v, &min_v) == 0){
                    printf("Минимальное: %d\n", min_v);
                    printf("Mаксимальное: %d\n", max_v);
                }
                else{
                    printf("Ошибка\n");
                }
                break;
            case 'e':
                if(filled == 0){
                    printf("Массив пуст\n");
                    break;
                }
                else {
                    double avg = count_average(arr, n);
                    printf("Среднее значение %.2f\n", avg);
                }
                break;
            case 'f':
                if (filled == 0){
                    printf("Массив пуст\n");
                    break;
                }
                else {
                    double avg = count_average(arr, n);
                    int sum = sum_below_avg(arr, n);
                    printf("Среднее значение: %.2f\n", avg);
                    printf("Сумма ниже среднего: %d\n", sum);
                }
                break;
            case 'g':
                printf("Выход\n");
                return 0;
            default:
                printf("Нет такой опции\n");
                break;
        }
    }
    return 0;
}

