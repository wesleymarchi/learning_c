#include <stdio.h>

int main(void) {
    int quantidade = 0;
    float nota, soma = 0;

    printf("Digite as notas e use -1 para terminar.\n");

    while (scanf("%f", &nota) == 1 && nota != -1) {
        soma = soma + nota;
        quantidade++;
    }

    if (quantidade > 0) {
        printf("Media: %.2f\n", soma / quantidade);
    } else {
        printf("Nenhuma nota inserida.\n");
    }

    return 0;
}
