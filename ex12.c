#include <stdio.h>
int main(){
    float s, pr, novoSalario;
    printf("Digite o valor do salario atual: ");
    scanf("%f", &s);
    printf("Digite o valor do percentual de reajuste do salário: ");
    scanf("%f", &pr);
    novoSalario = s+ ((pr/100)*s);
    printf("O valor do salário após o reajuste será de %.1f reais", novoSalario);
}