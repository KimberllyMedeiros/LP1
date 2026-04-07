#include <stdio.h>
int main(){
    float av1, av2, optsub, media;
    printf("Digite a nota da avaliação 1: ");
    scanf("%f", &av1);
    printf("Digite a nota da avaliação 2: ");
    scanf("%f", &av2);
    printf("Digite a nota da avaliação optativa: ");
    scanf("%f", &optsub);
    if(av1>=av2){
        av2 = optsub;
    }
    else{
        av1= optsub;
    }
    media = (av1+av2)/2;
    if(media>=6.0){
        printf("Aprovado!");
    }else{
        if(media< 3.0){
            printf("Reprovado!");
        }else{
            printf("Exame!");
        }
    }
}