#include <stdio.h>
int main(){
    float kmi, kmf, litroGasto, valorTotal, consumoDiario, lucro;
    printf("Digite a marcação (Km) no início do dia: ");
    scanf("%f", &kmi);
    printf("Digite a marcação (Km) no final do dia");
    scanf("%f", &kmf);
    printf("Digite o número de litros de combustível gastos: ");
    scanf("%f", &litroGasto);
    printf("Digite o valor total recebido dos pacientes: ");
    scanf("%f", &valorTotal);
    consumoDiario= (kmf- kmi)/litroGasto;
    lucro=  valorTotal - (2.90 * litroGasto);
    printf("O consumo diário em KM/L foi de %.1f, e o lucro foi de %.1f reais", consumoDiario, lucro);
}