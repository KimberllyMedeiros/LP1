#include <stdio.h>
int main(){
    float potencia, largura, comprimento, numeroDeLampadas, area, potenciaDoComodo;
    printf("Digite o valor da potência da lâmpada em watts: ");
    scanf("%f", &potencia);
    printf("Digite a largura do cômodo: ");
    scanf("%f", &largura);
    printf("Digite o comprimento do cômodo: ");
    scanf("%f", &comprimento);
    area= largura*comprimento;
    potenciaDoComodo= area/18;
    numeroDeLampadas= potenciaDoComodo/potencia;
    printf("O número de lâmpadas necessárias será de %f ", numeroDeLampadas);
}