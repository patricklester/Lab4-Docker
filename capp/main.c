#include <stdio.h>
#include "isEven.h"
#include "isOdd.h"

int main(void) {
int num;
printf("Enter an integer: ");
if (scanf("%d", &num) != 1) {
fprintf(stderr, "Invalid input.\n");
return 1;
}
isOdd(num);
isEven(num);
return 0;
}
