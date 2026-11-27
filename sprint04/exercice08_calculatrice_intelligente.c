#include <stdio.h>

int main() {
    float a, b;

    printf("Premier nombre : ");
    scanf("%f", &a);
    printf("Deuxieme nombre : ");
    scanf("%f", &b);

    if (a > b) {
        printf("Le plus grand est : %.2f\n", a);
    } else if (b > a) {
        printf("Le plus grand est : %.2f\n", b);
    } else {
        printf("Les deux nombres sont egaux.\n");
    }

    printf("Difference : %.2f\n", a - b);

    return 0;
}
