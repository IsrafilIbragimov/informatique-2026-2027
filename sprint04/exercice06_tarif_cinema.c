#include <stdio.h>

int main() {
    int age;

    printf("Quel est ton age ? ");
    scanf("%d", &age);

    if (age < 12) {
        printf("Tarif : Enfant\n");
    } else if (age < 18) {
        printf("Tarif : Adolescent\n");
    } else if (age < 60) {
        printf("Tarif : Adulte\n");
    } else {
        printf("Tarif : Senior\n");
    }

    return 0;
}
