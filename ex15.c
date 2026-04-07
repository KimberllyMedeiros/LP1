#include  <stdio.h>
int main(){
    float tf, tempCelsius;
    printf("Digite o valor da temperatura em Fahrenheit: ");
    scanf("%f", &tf);
    tempCelsius = ((tf-32)/9)*5;
    printf("A temperatura em graus Celsius será de %.1f ", tempCelsius);
}