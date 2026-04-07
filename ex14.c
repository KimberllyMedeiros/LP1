#include <stdio.h>
int main(){
    float nc, nt, sf, vpc, comissaoFixa, comissaoVariavel, salarioFinal;
    printf("Digite o número de carros vendidos no mês: ");
    scanf("%f", &nc);
    printf("Digite o valor total de suas vendas no mês: ");
    scanf("%f", &nt);
    printf("Digite o valor do salário fixo mensal: ");
    scanf("%f", &sf);
    printf("Digite o valor recebido por carro vendido: ");
    scanf("%f", &vpc);
    comissaoFixa = nc*vpc;
    comissaoVariavel = 0.05*nt;
    salarioFinal = sf + comissaoFixa + comissaoVariavel;
    printf("O valor total do salário será de %.1f reais.", salarioFinal);
}