#include <stdio.h>

int main() {
    int n1, n2, operacao;
    float calculo;

    printf("Insira um numero inteiro: ");
    scanf("%d", &n1);

    printf("Insira outro numero inteiro: ");
    scanf("%d", &n2);

    printf("Escolha uma opcao de operacao:\n");
    printf("1 - Adicao\n2 - Subtracao\n3 - Divisao\n4 - Multiplicacao\n");
    scanf("%d", &operacao);

    if (operacao == 1) {
        calculo = n1 + n2;
        printf("Resultado: %.2f\n", calculo);
    } else if (operacao == 2) {
        calculo = n1 - n2;
        printf("Resultado: %.2f\n", calculo);
    } else if (operacao == 3) {
        if (n2 != 0) {
            calculo = (float)n1 / n2;
            printf("Resultado: %.2f\n", calculo);
        } else {
            printf("Erro: divisao por zero!\n");
        }
    } else if (operacao == 4) {
        calculo = n1 * n2;
        printf("Resultado: %.2f\n", calculo);
    } else {
        printf("Opcao invalida!\n");
    }

    return 0;
}