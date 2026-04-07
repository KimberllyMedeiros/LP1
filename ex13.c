#include <stdio.h>
int main(){
    float n1, custoFinal;
    printf("Digite o valor de fábrica do carro: ");
    scanf("%f", &n1);
    custoFinal = n1 + ((n1*0.28)+(n1*0.45));
    printf("O valor final do carro será de %.1f reais", custoFinal );
}