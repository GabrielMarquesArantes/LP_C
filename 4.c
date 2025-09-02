#include <stdio.h>

int main(void) {
  int n;
  int C;

  printf("Insira a temperatura (F):");
  scanf("%d", &n);

  C = (((n - 32)*5)/9);
  printf("%dF = %dC\n", n, C);

  return C;
}