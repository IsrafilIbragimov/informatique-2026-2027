#include <stdio.h>

int main() {
    int i = 1, somme = 0;
    while (i <= 100) {
        somme += i;
        i++;
    }
    printf("Somme de 1 a 100 = %d\n", somme);
    return 0;
}
