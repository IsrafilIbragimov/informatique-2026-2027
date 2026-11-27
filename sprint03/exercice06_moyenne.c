#include <stdio.h>

int main() {
    float note1, note2, note3, moyenne;

    printf("Note 1 : ");
    scanf("%f", &note1);

    printf("Note 2 : ");
    scanf("%f", &note2);

    printf("Note 3 : ");
    scanf("%f", &note3);

    moyenne = (note1 + note2 + note3) / 3;

    printf("La moyenne est : %.2f\n", moyenne);

    return 0;
}
