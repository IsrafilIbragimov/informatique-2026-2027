#include <stdio.h>

int main() {
    int notes[5] = {12, 15, 9, 18, 14};
    int somme = 0;
    int max = notes[0];
    int min = notes[0];

    printf("Notes :\n");
    for (int i = 0; i < 5; i++) {
        printf("Note %d : %d\n", i + 1, notes[i]);
        somme += notes[i];
        if (notes[i] > max) max = notes[i];
        if (notes[i] < min) min = notes[i];
    }

    printf("\nSomme   : %d\n", somme);
    printf("Moyenne : %.2f\n", somme / 5.0);
    printf("Maximum : %d\n", max);
    printf("Minimum : %d\n", min);

    return 0;
}
