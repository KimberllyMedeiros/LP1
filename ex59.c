#include <stdio.h>

int main() {
    float ang1, ang2, ang3;
    
    printf("Digite o valor do ângulo interno do triângulo(ângulo 1): ");
    scanf("%f", &ang1);
    
    printf("Digite o valor do ângulo interno do triângulo(ângulo 2): ");
    scanf("%f", &ang2);
    
    printf("Digite o valor do ângulo interno do triângulo(ângulo 3): ");
    scanf("%f", &ang3);
    
    if (ang1 == 90 || ang2 == 90 || ang3 == 90) {
        printf("Triângulo Retângulo\n");
    } else if (ang1 > 90 || ang2 > 90 || ang3 > 90) {
        printf("Triângulo Obtusângulo\n");
    } else {
        printf("Triângulo Acutângulo\n");
    }
    
    return 0;
}