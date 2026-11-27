#include <stdio.h>

int main() {
    int choix;

    printf("==========\n");
    printf("  MENU\n");
    printf("==========\n");
    printf("1. Nouveau\n");
    printf("2. Ouvrir\n");
    printf("3. Enregistrer\n");
    printf("4. Quitter\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            printf("Creation d'un nouveau fichier...\n");
            break;
        case 2:
            printf("Ouverture d'un fichier...\n");
            break;
        case 3:
            printf("Enregistrement en cours...\n");
            break;
        case 4:
            printf("Au revoir !\n");
            break;
        default:
            printf("Choix invalide.\n");
    }

    return 0;
}
