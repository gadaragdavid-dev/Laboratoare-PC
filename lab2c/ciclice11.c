#include <stdio.h>

int main() {
    int numar, ultima, prima;

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    if (numar < 0) {
        numar = -numar;
    }

    ultima = numar % 10;

    prima = numar;
    while (prima >= 10) {
        prima = prima / 10;
    }

    printf("Prima cifra este: %d\n", prima);
    printf("Ultima cifra este: %d\n", ultima);

    return 0;
}
