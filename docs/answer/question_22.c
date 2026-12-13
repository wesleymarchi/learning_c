#include <stdio.h>
#include <math.h>

int main(void) {
    double capital = 1000, taxa, montante;
    int ano;

    printf("Digite a taxa anual em porcentagem: ");
    scanf("%lf", &taxa);

    // Exemplo: 5% equivale a 0.05.
    taxa = taxa / 100;

    for (ano = 1; ano <= 10; ano++) {
        montante = capital * pow(1 + taxa, ano);
        printf("Ano %d: R$ %.2f\n", ano, montante);
    }

    return 0;
}
