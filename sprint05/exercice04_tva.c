#include <stdio.h>

int main() {
    int choix;
    float prixHT, prixTTC;

    printf("=== CALCUL TVA ===\n");
    printf("1. TVA 6%%\n");
    printf("2. TVA 12%%\n");
    printf("3. TVA 21%%\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    printf("Prix HT : ");
    scanf("%f", &prixHT);

    switch (choix) {
        case 1:
            prixTTC = prixHT * 1.06;
            break;
        case 2:
            prixTTC = prixHT * 1.12;
            break;
        case 3:
            prixTTC = prixHT * 1.21;
            break;
        default:
            printf("Choix invalide.\n");
            return 1;
    }

    printf("Prix TTC : %.2f euros\n", prixTTC);

    return 0;
}
