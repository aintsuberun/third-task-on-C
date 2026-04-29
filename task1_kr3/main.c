#include "functions.h"
#include "task.h"

int main(void) {
    setlocale(LC_CTYPE, "RU");
    srand(time(NULL));
    ShowGreeting();
    Task();
    return 0;
}
