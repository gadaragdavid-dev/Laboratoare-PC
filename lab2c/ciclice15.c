#include <stdio.h>

int main() {
    int numar, produs = 1, cifra;

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    if (numar < 0) {
        numar = -numar;
    }

    if (numar == 0) {
        produs = 0;
    } else {
        while (numar > 0) {
            cifra = numar % 10;    
            produs *= cifra;       
            numar = numar / 10;    
        }
    }

    printf("Produsul cifrelor este: %d\n", produs);

    return 0;
}
