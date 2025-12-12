#include <stdio.h>

int main() {
    int numar, suma = 0, cifra;

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    if (numar < 0) {
        numar = -numar;
    }

    while (numar > 0) {
        cifra = numar % 10;   
        suma += cifra;        
        numar = numar / 10;   
    }

    printf("Suma cifrelor este: %d\n", suma);

    return 0;
}
