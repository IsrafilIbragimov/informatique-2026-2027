#include <stdio.h>

int main() {
    int code;
    const int SECRET = 1234;

    printf("Entrez le code : ");
    scanf("%d", &code);

    while (code != SECRET) {
        printf("Code incorrect. Reessayez : ");
        scanf("%d", &code);
    }

    printf("Acces autorise.\n");
    return 0;
}
