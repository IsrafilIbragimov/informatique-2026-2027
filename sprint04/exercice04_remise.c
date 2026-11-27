#include <stdio.h>

int main() {
    float montant, final;

    printf("Montant de l'achat : ");
    scanf("%f", &montant);

    if (montant > 100) {
        final = montant * 0.90;  // remise 10%
        printf("Remise de 10%% appliquee.\n");
    } else {
        final = montant;
        printf("Aucune remise.\n");
    }

    printf("Montant final : %.2f euros\n", final);

    return 0;
}
