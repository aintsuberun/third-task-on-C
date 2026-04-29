#include "functions.h"

int Subtraction(int a, int b) {
    return abs(a - b);
}

int fold(int *arr, int size, int (*sumFunc)(int, int)) {
    int result = 0;
    for (int i = 0; i < size - 1; i++) {
        result += sumFunc(arr[i], arr[i+1]);
    }
    return result;
}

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
             "Задание № 2\n"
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
