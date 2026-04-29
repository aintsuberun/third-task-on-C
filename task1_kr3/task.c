#include "functions.h"

enum {Manual = 1, Random = 2, Exit = 3};

void Task(void){
  int UserChoise=0;
  do  {
    MenuTask();
    UserChoise=(int)CheckInput();
    int m = 0.0;
    switch(UserChoise){
      case Manual:
        if(m < 8) {
          printf("Введите число m: ");
          m = (int)CheckInput();
          double array[m*m];
          double matrix[m][m];
          printf("Введите элементы матрицы (количество элементов m x m = %d):\n",m*m);
          for(int i = 0; i < m*m; i++) {
              array[i] = CheckInput();
          }
          SnakeMatrix(m, array, matrix);
          printf("Матрица B:\n");
          for(int i = 0; i < m; i++) {
              for(int j = 0; j < m; j++) {
                  printf("%g\t", matrix[i][j]);
              }
              printf("\n");
          }
        } 
        else {
            printf("Ошибка: m должно быть меньше 8.\n");
        }
        break;
      case Random:
        if(m < 8) {
          printf("Введите число m: ");
          m = (int)CheckInput();
          double array[m*m];
          double matrix[m][m];
          printf("Случайные элементы матрицы (количество элементов m x m = %d):\n",m*m);
          for(int i = 0; i < m*m; i++) {
              array[i] = RandomInput();
              printf ("%g \n",array[i]);
          }
          SnakeMatrix(m, array, matrix);
          printf("Матрица B:\n");
          for(int i = 0; i < m; i++) {
              for(int j = 0; j < m; j++) {
                  printf("%g\t", matrix[i][j]);
              }
              printf("\n");
          }
        } 
        else {
            printf("Ошибка: m должно быть меньше 8.\n");
        }
        break;
      case Exit:
        break;
      default:
        printf("Такого пункта не существует, выберите другой:\n");
        break;
    }
  } while (UserChoise!=Exit);
}
 
