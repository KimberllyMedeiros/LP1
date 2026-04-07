#include <stdio.h>
int main(){
    float raio, area, pi;
    printf("Digite o valor do raio da circunferência: ");
    scanf("%f", &raio);
    pi = 3.14159;
    area = pi* (raio*raio);
    printf("O valor da área da circunferência será de %.1f", area);
}