#include <stdio.h>

int main(void) {
    int num1, num2, resultado;

    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);

    printf("Digite o segundo numero: ");
    scanf("%d", &num2);

    resultado = num1 * num2;

    printf("Resultado: %d\n", resultado);

    return 0;
}