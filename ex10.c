#include <stdio.h>
int main(){
    int s, h, salario;
    printf("Digite quanto voce ganha por hora: ");
    scanf("%d", &s);
    printf("Digite quantas horas voce trabalha mensalmente: ");
    scanf("%d", &h);
    salario = s*h;
    printf("o salario mensal sera de %d reais", salario);
}