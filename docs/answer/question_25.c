#include <stdio.h>

void cubo(int *);

int main(void) {
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    printf("Antes: %d\n", numero);

    cubo(&numero);

    printf("Depois: %d\n", numero);

    return 0;
}

void cubo(int *n) {
    *n = (*n) * (*n) * (*n);
}