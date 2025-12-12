#include <stdio.h>

int main() {
    int numar, ultima, prima, suma;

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

    suma = prima + ultima;

    printf("Prima cifra este: %d\n", prima);
    printf("Ultima cifra este: %d\n", ultima);
    printf("Suma primei si ultimei cifre este: %d\n", suma);

    return 0;
}
