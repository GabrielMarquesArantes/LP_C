#include <stdio.h>

int main() {
    int n;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &n);

    int odd = 1;

    for (int i = 0; i < n; i++) {
        printf("%d\n", odd);
        odd += 2;
    }

    return 0;
}
