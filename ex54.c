#include <stdio.h>

int main() {
    int num_lado;
    float medida_lado, perimetro, area;

    printf("Insira a quantidade de lados (3, 4 ou 5): ");
    scanf("%d", &num_lado);

    printf("Insira a medida do lado: ");
    scanf("%f", &medida_lado);

    if (num_lado == 3) {
        perimetro = medida_lado * 3;
        printf("E um triangulo de perimetro: %.2f\n", perimetro);
    } else {
        if (num_lado == 4) {
            area = medida_lado * medida_lado;
            printf("E um quadrado de area: %.2f\n", area);
        } else if (num_lado == 5) {
            printf("PENTAGONO\n");
        } else {
            printf("Valor invalido!\n");
        }
    }

    return 0;
}