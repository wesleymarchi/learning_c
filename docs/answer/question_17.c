#include <stdio.h>

int main(void) {
    int a, b;
    float media;

    printf("Digite dois numeros inteiros: ");
    scanf("%d %d", &a, &b);

    media = (a + b) / 2.0;
    printf("Media: %.2f\n", media);

    return 0;
}
