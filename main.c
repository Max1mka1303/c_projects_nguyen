#include <stdio.h>
#include "matrixfunc.h"

#define MAXR 10
#define MAXC 10

int main(void){
    int mat[MAXR][MAXC] = {0};
    size_t rows = 0, cols = 0; 
    int sized = 0;
    int filled = 0;
    int ch;
    while (1){
        printf("a   Задать размер матрицы \n");
        printf("b   Заполнить матрицу \n");
        printf("c   Представление матрицы (значения, адреса) \n");
        printf("d   Среднее арифметическое строки матрицы \n");
        printf("e   Определение кол-ва отрицательных элементов матрицы \n");
        printf("f   Поиск значения последнего положительного элемента матрицы при обходе по строкам \n");
        printf("g   Выход \n"); 

        char ent;
        if (scanf(" %c", &ent) != 1) {
            break;
        }
        while ((ch = getchar()) != '\n' && ch != EOF); // Очистка буфера ввода
        switch (ent){
            case 'a':
                printf("Введите размер строк(от 1 до %d) и столбцов(от 1 до %d): ", MAXR, MAXC);
                if (scanf("%zu %zu", &rows, &cols) == 2 && rows >= 1 && rows <= MAXR && cols >= 1 && cols <= MAXC){
                    sized = 1;
                    filled = 0;
                    printf("Размер установлен: %zu x %zu\n", rows, cols);
                } 
                else {
                    printf("Неверный размер\n");
                    break;
                }
                while ((ch = getchar()) != '\n' && ch != EOF);
                break;
            case 'b':
                if (sized == 0){
                    printf("Размер не установлен\n");
                    break;
                }
                filled = 1;
                for (size_t i = 0; i < rows; i++){
                    for (size_t j = 0; j < cols; j++){
                        printf("Элемент [%zu][%zu]: ", i, j);
                        if (scanf("%d", mat[0] + i * cols + j) != 1){
                            printf("Ошибка ввода\n");
                            filled = 0;
                            break;
                        }
                    }
                    if (filled == 0){
                        break;
                    }
                }
                while ((ch = getchar()) != '\n' && ch != EOF);
                break;
            case 'c':
                if (filled == 0){
                    printf("Матрица пуста\n");
                    break;
                }
                else{
                    printf("Элементы матрицы:\n");
                    for (size_t i = 0; i < rows; i++){
                        for (size_t j = 0; j < cols; j++){
                            printf("%d(%p)\n", *(mat[0] + i * cols + j), (mat[0] + i * cols + j));
                        }
                    }
                }
                break;
            case 'd':
                if (filled == 0) {
                    printf("Матрица пуста\n");
                    break;
                }
                avg_row(mat[0], rows, cols);
                break;
            case 'e':
                if(filled == 0){
                    printf("Массив пуст\n");
                    break;
                }
                printf("Количество отрицательных элементов: %d\n", below_zero_mat(mat[0], rows, cols));
                break;
            case 'f':
                if (filled == 0){
                    printf("Массив пуст\n");
                    break;
                }
                int last_pos = 0;
                if (above_zero_row(mat[0], rows, cols, &last_pos) == 0){
                    printf("Последний положительный элемент: %d\n", last_pos);
                }
                else {
                    printf("Положительных элементов нет\n");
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

