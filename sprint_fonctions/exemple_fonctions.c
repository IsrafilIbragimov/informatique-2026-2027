#include <stdio.h>

// Fonction sans parametre
void afficherTitre() {
    printf("====================\n");
    printf("  MON PROGRAMME\n");
    printf("====================\n");
}

// Fonction avec parametre et retour
int carre(int n) {
    return n * n;
}

int addition(int a, int b) {
    return a + b;
}

int maximum(int a, int b) {
    if (a > b) return a;
    return b;
}

int main() {
    afficherTitre();

    printf("Carre de 5 = %d\n", carre(5));
    printf("5 + 7 = %d\n", addition(5, 7));
    printf("Max entre 12 et 8 = %d\n", maximum(12, 8));

    return 0;
}
