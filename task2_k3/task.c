#include "functions.h"

enum {Manual = 1, Random = 2, Exit = 3};

void Task(void){
  int UserChoise = 0;
  int n = 0, p=0;
  do {
    MenuTask();
    UserChoise=(int)CheckInput();
    switch (UserChoise){
      case Manual:
        printf("Введите число n: ");
        n = abs(CheckInput());
        printf("Программа приняла n = %d\n", n);
        printf("Введите число p: ");
        p = abs(CheckInput());
        printf("Программа приняла p = %d\n", p);
        printf("В восьмеричном виде n = %o, p = %o\n", n, p);
        Calculate(n, p);
        break;
      case Random:
        n = abs(RandomInput());
        printf("Программа приняла n = %d\n", n);
        p = abs(RandomInput());
        printf("Программа приняла p = %d\n", p);
        printf("В восьмеричном виде n = %o, p = %o\n", n, p);
        Calculate(n, p);
        break;
      case Exit:
        break;
      default:
        printf("Такого пункта меню не существует, введите другой");
        break;
    }
  } while (UserChoise != Exit);
}


