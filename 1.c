#include <stdio.h>

int main(void) {

  int a;

  printf("Insira um número:");
  scanf("%d", &a);

  int number = 1;

  for (int i = 2; i <= a; i++) {
    number *= i;
  }

  printf("Resultado: %d \n", number);

  return 0;
}