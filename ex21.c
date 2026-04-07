#include <stdio.h>
int main(){
    float comp_pista, voltas_total, reabast_desejado, consumo_carro, comp_total_percorrido,
min_litro, litro_total;
    printf("Insira o comprimento total da pista: ");
    scanf("%f", &comp_pista);
    printf("Insira o número total de voltas para completar a corrida: ");
    scanf("%f", &voltas_total);
    printf("Insira o número desejado de reabastecimentos: ");
    scanf("%f", &reabast_desejado);
    printf("Insira o consumo máximo do carro em Km/L: ");
    scanf("%f", &consumo_carro);
    comp_total_percorrido= (comp_pista/1000)*voltas_total;
    litro_total= comp_total_percorrido/consumo_carro ;
    min_litro= litro_total/(reabast_desejado + 1);
    printf("O número mínimo de litros será de %f ", min_litro);
}