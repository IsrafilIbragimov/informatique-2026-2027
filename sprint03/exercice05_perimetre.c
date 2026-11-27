#include <stdio.h>

int main() {
    float longueur, largeur, perimetre;

    printf("Longueur : ");
    scanf("%f", &longueur);

    printf("Largeur  : ");
    scanf("%f", &largeur);

    perimetre = 2 * (longueur + largeur);

    printf("Le perimetre du rectangle est : %.2f\n", perimetre);

    return 0;
}
