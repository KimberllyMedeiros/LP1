#include <stdio.h>
int main(){
    float comp, larg, h, areaDaParede, quantTijolo ;
    printf("Digite o comprimento da cozinha: ");
    scanf("%f", &comp);
    printf("Digite a largura da cozinha: ");
    scanf("%f", &larg);
    printf("Digite a altura da cozinha: ");
    scanf("%f", &h);
    areaDaParede = 2*(comp * h) + 2*(larg * h);
    quantTijolo = (areaDaParede)/1.5;
    printf("O total de tijolos será de %.1f", quantTijolo);
}