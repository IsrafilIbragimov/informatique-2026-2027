#include <stdio.h>

int main() {
    float capital, taux, interets;

    printf("Capital : ");
    scanf("%f", &capital);

    printf("Taux d'interet (%%) : ");
    scanf("%f", &taux);

    interets = capital * (taux / 100);

    printf("Interets obtenus apres 1 an : %.2f\n", interets);
    printf("Capital final : %.2f\n", capital + interets);

    return 0;
}
