#include <stdio.h>

void maiusculas(char *);

int main(void) {
    char texto[100];

    printf("Digite uma frase: ");
    fgets(texto, sizeof(texto), stdin);

    maiusculas(texto);

    printf("Resultado: %s", texto);

    return 0;
}

void maiusculas(char *p) {

    while (*p != '\0') {

        if (*p >= 'a' && *p <= 'z') {
            *p = *p - 32;
        }

        p++;
    }
}