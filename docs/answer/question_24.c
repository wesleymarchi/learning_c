#include <stdio.h>

int cubo(int);

int main(void) {
    int numero, resultado;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    resultado = cubo(numero);

    printf("Cubo: %d\n", resultado);
    printf("Valor original: %d\n", numero);

    return 0;
}

int cubo(int n) {
    return n * n * n;
}