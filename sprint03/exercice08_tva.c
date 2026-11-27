#include <stdio.h>

int main() {
    float prixHT, prixTTC;

    printf("Montant en euros (HT) : ");
    scanf("%f", &prixHT);

    prixTTC = prixHT * 1.21;   // TVA 21 %

    printf("Prix TTC (TVA 21%%) : %.2f euros\n", prixTTC);

    return 0;
}
