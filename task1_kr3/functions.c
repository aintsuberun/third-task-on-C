#include "functions.h"

double CheckInput(void){
    double input=0.0;
    while (!scanf("%lf",&input)){
      while (getchar()!='\n');
      printf("Ошибка ввода, введите вещественное число\n");
  }
    while (getchar()!='\n');
    return input;
}

void ShowGreeting(void){
      printf(
             "Здраствуйте!\n"
             "Карташов Артём Станиславович\n"
             "Группа № 4306\n"
             "Контрольная № 3\n"
             "Вариант № 17\n"
             "Задание № 1\n"
             "\n");
}

void MenuTask(void){
    printf("Выберите пункт меню:\n"
           "Выберите способ заполнения:\n"
           "Вручную - 1\n"
           "Случайные числа - 2\n"
           "Выход из программы - 3\n");
}

double RandomInput(void){
     double x = -100.+rand()%20001/100.;//%остаток от деления на 20001
     return x;
}

void SnakeMatrix(int m, double* array, double matrix[][m]) {
    int row, col, k = 0; 
    for(col = 0; col < m; col++) {
        if(col % 2 == 0) { // Движение сверху вниз
            for(row = 0; row < m; row++) {
                matrix[row][col] = array[k++];
            }
        } else { // Движение снизу вверх
            for(row = m - 1; row >= 0; row--) {
                matrix[row][col] = array[k++];
            }
        }
    }
}
