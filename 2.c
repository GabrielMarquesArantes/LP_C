#include <stdbool.h>
#include <stdio.h>

bool isPrime(int a) {
  for (int i = 2; i < a / 2 + 1; i++) {
    if (a % i == 0) {
      return false;
    }
  }
  return true;
}

int main(void) {

  int a;

  printf("Insira um número:");
  scanf("%d", &a);

  bool xIsPrime = isPrime(a);

  if (xIsPrime) {
    printf("O número %d é primo \n", a);
  } else {
    printf("O número %d não é primo \n", a);
  }
}
