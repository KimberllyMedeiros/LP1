#include <stdio.h>
int main(){
    float n1, n2;
    printf("Digite um número: ");
    scanf("%f", &n1);
    printf("Digite outro número: ");
    scanf("%f", &n2);
    if(n1>n2){
        printf("O primeiro é maior que o segundo.");
    
    }
    else{
        if(n2==n1){
             printf("Os números são iguais.");
        }  
         else{
            printf("O segundo número é maior que o primeiro.");
         }   
    }
}