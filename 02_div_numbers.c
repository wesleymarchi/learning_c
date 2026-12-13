/* Divisão */

#include <stdio.h>

int main() {
    int x, y;
    float division;

    printf("Insira o primeiro numero:\n");
    scanf("%d", &x);

    printf("Insira o segundo numero:\n");
    scanf("%d", &y);

    division = (float) x / y; // coersão

    printf("Resultado da divisao inteira: %.2f\n", division);

    return 0;
}