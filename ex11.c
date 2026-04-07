#include <stdio.h>
int main(){
    float ne, vb, vn, vv, brancos, nulos, validos;
    printf("Digite o numero de eleitores municipais: ");
    scanf("%f", &ne);
    printf("Digite o numero de votos em branco: ");
    scanf("%f", &vb);
    printf("Digite o numero de votos nulos: ");
    scanf("%f", &vn);
    printf("Digite o numero de votos validos: ");
    scanf("%f", &vv);
    brancos = (vb/ne)*100;
    nulos = (vn/ne)*100;
    validos = (vv/ne)*100;
    printf("A porcentagem de votos em branco \202 %.2f%%, a de votos nulos \202 %.2f%%, e a de votos validos \202 %.2f%%", brancos, nulos, validos);
}