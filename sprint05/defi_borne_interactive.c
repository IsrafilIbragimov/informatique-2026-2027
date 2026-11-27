#include <stdio.h>

int main() {
    int choix;
    float a, b;

    printf("====================\n");
    printf(" BORNE MULTISERVICE\n");
    printf("====================\n");
    printf("1. Calculatrice\n");
    printf("2. Conversion Celsius/Fahrenheit\n");
    printf("3. Bulletin (moyenne)\n");
    printf("4. Informations\n");
    printf("5. Quitter\n");
    printf("Votre choix : ");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            printf("Premier nombre : ");
            scanf("%f", &a);
            printf("Deuxieme nombre : ");
            scanf("%f", &b);
            printf("Somme = %.2f\n", a + b);
            break;
        case 2:
            printf("Temperature en Celsius : ");
            scanf("%f", &a);
            printf("%.2f C = %.2f F\n", a, (a * 9/5) + 32);
            break;
        case 3:
            printf("Note 1 : "); scanf("%f", &a);
            printf("Note 2 : "); scanf("%f", &b);
            printf("Moyenne = %.2f\n", (a + b) / 2);
            break;
        case 4:
            printf("Borne interactive - Version 1.0\n");
            printf("Developpee en langage C\n");
            break;
        case 5:
            printf("Merci d'avoir utilise la borne. Au revoir !\n");
            break;
        default:
            printf("Choix invalide.\n");
    }

    return 0;
}
