#include <stdio.h>

int main() {
    float note;

    printf("Entrez la note (0-20) : ");
    scanf("%f", &note);

    if (note < 10) {
        printf("Echec\n");
    } else if (note < 12) {
        printf("Suffisant\n");
    } else if (note < 16) {
        printf("Bien\n");
    } else {
        printf("Tres bien\n");
    }

    return 0;
}
