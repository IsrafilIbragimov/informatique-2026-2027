#include <stdio.h>

int main() {
    int nombre;

    printf("Entrez un nombre : ");
    scanf("%d", &nombre);

    if (nombre > 0) {
        printf("Positif\n");
    } else if (nombre < 0) {
        printf("Negatif\n");
    } else {
        printf("Zero\n");
    }

    return 0;
}
