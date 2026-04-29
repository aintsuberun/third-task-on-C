#include "functions.h"

enum {Manual = 1, Random = 2, Exit = 3};

void Task (void){
  int UserChoise = 0;
  do{
    MenuTask();
    UserChoise = (int)CheckInput();
    int size = 0;
    int *array = NULL;
    int result = 0;
    switch (UserChoise){
      case Manual:
        printf("Введите размер массива: \n");
        size = (int)CheckInput();
        array = (int*)calloc(size, sizeof(int));
        printf("Введите значения массива: \n");
        for(int i = 0; i < size; i++){
          printf("a[%d] = ", i + 1);
          array[i] = (int)CheckInput();
          puts("");
        }
        result = fold(array, size, Subtraction);
        printf("Result = %d\n", result);
        free(array);
        array = NULL;
        break;
      case Random:
        printf("Введите размер массива: \n");
        size = (int)CheckInput();
        array = (int*)calloc(size, sizeof(int));
        printf("Случайные значения массива: \n");
        for(int i = 0; i < size; i++){
          array[i] = (int)RandomInput();
          printf("a[%d] = %d\n", i + 1, array[i]);
        }
        result = fold(array, size, Subtraction);
        printf("Result = %d\n", result);
        free(array);
        array = NULL;
        break;
      case Exit:
        break;
      default:
        printf("Такого пункта меню не существует, введите другой\n");
        break;
    }
  } while (UserChoise != Exit);
}
