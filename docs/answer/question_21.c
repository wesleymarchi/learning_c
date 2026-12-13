#include <stdio.h>

int main(void) {
    int a[3][3], b[3][3], soma[3][3];
    int i, j;

    printf("Digite os 9 valores da matriz A:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Digite os 9 valores da matriz B:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &b[i][j]);
        }
    }

    printf("Soma das matrizes:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            soma[i][j] = a[i][j] + b[i][j];
            printf("%5d", soma[i][j]);
        }
        printf("\n");
    }

    return 0;
}
