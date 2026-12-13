#include <stdio.h>

int main(void) {
    int a, b, c, produto;

    printf("Digite tres numeros inteiros: ");
    scanf("%d %d %d", &a, &b, &c);

    produto = a * b * c;
    printf("Produto: %d\n", produto);

    return 0;
}
