#include <stdio.h>

int main() {
    int numar, invers = 0, cifra;

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    int numar_original = numar;
    if (numar < 0) {
        numar = -numar;
    }

    while (numar > 0) {
        cifra = numar % 10;         
        invers = invers * 10 + cifra; 
        numar = numar / 10;          
    }

    if (numar_original < 0) {
        invers = -invers;
    }

    printf("Numarul invers este: %d\n", invers);

    return 0;
}
