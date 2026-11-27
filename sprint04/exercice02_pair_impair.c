#include <stdio.h>

int main() {
    int nombre;

    printf("Entrez un entier : ");
    scanf("%d", &nombre);

    if (nombre % 2 == 0) {
        printf("Nombre pair.\n");
    } else {
        printf("Nombre impair.\n");
    }

    return 0;
}
