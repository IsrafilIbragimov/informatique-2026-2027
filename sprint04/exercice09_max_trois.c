#include <stdio.h>

int main() {
    int a, b, c, max;

    printf("Entrez trois nombres :\n");
    scanf("%d %d %d", &a, &b, &c);

    max = a;
    if (b > max) max = b;
    if (c > max) max = c;

    printf("Le plus grand est : %d\n", max);

    return 0;
}
