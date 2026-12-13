#include <stdio.h>

int main(void) {
    int i;
    float nota, soma = 0, media;

    for (i = 1; i <= 5; i++) {
        printf("Digite a nota %d: ", i);
        scanf("%f", &nota);
        soma = soma + nota;
    }

    media = soma / 5;
    printf("Media: %.2f\n", media);

    return 0;
}
