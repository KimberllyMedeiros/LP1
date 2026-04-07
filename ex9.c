#include <stdio.h>
int main(){
    int l, area, dobro;
    printf("Digite o valor do lado do quadrado: ");
    scanf("%d", &l);
    area = l*l;
    dobro = area*2;
    printf("O dobro da area e %d", dobro);
}