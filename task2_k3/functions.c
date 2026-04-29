#include "functions.h"

void Calculate(int n, int p){
  for (int i = 1; i < 33; i ++){
    if ((p & 1) == (n & 1)){
      printf("%d бит этих чисел одинаков.\n", i);
      i = 34;
    }
    else{
      n>>=1;
      p>>=1;
    }
  }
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
