#include <stdio.h>

int main() {
    float n1, n2, n3;
    
    printf("Informe um valor: ");
    scanf("%f", &n1);
    
    printf("Informe um valor diferente do anterior: ");
    scanf("%f", &n2);
    
    printf("Informe um valor diferente dos anteriores: ");
    scanf("%f", &n3);
    
    if (n1 > n2 && n1 > n3) {
        if (n2 > n3) {
            printf("%.2f, %.2f, %.2f\n", n1, n2, n3);
        } else {
            printf("%.2f, %.2f, %.2f\n", n1, n3, n2);
        }
    } else if (n2 > n1 && n2 > n3) {
        if (n1 > n3) {
            printf("%.2f, %.2f, %.2f\n", n2, n1, n3);
        } else {
            printf("%.2f, %.2f, %.2f\n", n2, n3, n1);
        }
    } else {
        if (n1 > n2) {
            printf("%.2f, %.2f, %.2f\n", n3, n1, n2);
        } else {
            printf("%.2f, %.2f, %.2f\n", n3, n2, n1);
        }
    }
    
    return 0;
}