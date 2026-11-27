#include <stdio.h>

int main() {
    int code;
    const int CODE_SECRET = 1234;

    printf("Entrez le code : ");
    scanf("%d", &code);

    if (code == CODE_SECRET) {
        printf("Acces autorise.\n");
    } else {
        printf("Acces refuse.\n");
    }

    return 0;
}
