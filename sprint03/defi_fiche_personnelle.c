#include <stdio.h>

int main() {
    int age;
    float taille, poids;

    printf("===== MA FICHE PERSONNELLE =====\n\n");

    printf("Quel est ton age ? ");
    scanf("%d", &age);

    printf("Quelle est ta taille (en m) ? ");
    scanf("%f", &taille);

    printf("Quel est ton poids (en kg) ? ");
    scanf("%f", &poids);

    printf("\n=========================\n");
    printf("      MA FICHE\n");
    printf("=========================\n\n");
    printf("Age   : %d ans\n", age);
    printf("Taille: %.2f m\n", taille);
    printf("Poids : %.1f kg\n", poids);
    printf("\nMerci d'avoir utilise ce programme !\n");

    return 0;
}
