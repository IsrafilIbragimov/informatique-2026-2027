#include <stdio.h>

int main() {
    float a, b;

    printf("Entrez le premier nombre : ");
    scanf("%f", &a);

    printf("Entrez le deuxieme nombre : ");
    scanf("%f", &b);

    printf("Somme       : %.2f\n", a + b);
    printf("Difference  : %.2f\n", a - b);
    printf("Produit     : %.2f\n", a * b);
    printf("Quotient    : %.2f\n", a / b);

    return 0;
}
