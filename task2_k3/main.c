#include "functions.h"
#include "task.h"

int main (void){
  setlocale(LC_ALL, "RU");
  srand(time(NULL));
  ShowGreeting();
  Task();
  return 0;
}



