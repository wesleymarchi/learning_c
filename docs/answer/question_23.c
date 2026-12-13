#include <stdio.h>

int main(void) {
    char nota;
    int a = 0, b = 0, c = 0, d = 0, f = 0;

    printf("Digite A, B, C, D ou F. Use 0 para terminar.\n");

    while (scanf(" %c", &nota) == 1 && nota != '0') {
        switch (nota) {
            case 'A':
                a++;
                break;
            case 'B':
                b++;
                break;
            case 'C':
                c++;
                break;
            case 'D':
                d++;
                break;
            case 'F':
                f++;
                break;
            default:
                printf("Conceito invalido.\n");
        }
    }

    printf("A: %d\n", a);
    printf("B: %d\n", b);
    printf("C: %d\n", c);
    printf("D: %d\n", d);
    printf("F: %d\n", f);

    return 0;
}
