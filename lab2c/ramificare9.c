#include <stdio.h>

int main() {
    char caracter;

    printf("Introdu un caracter: ");
    scanf("%c", &caracter);

    if ((caracter >= 'a' && caracter <= 'z') || (caracter >= 'A' && caracter <= 'Z')) {
        printf("Caracterul '%c' este alfabet\n", caracter);
    }
    else if (caracter >= '0' && caracter <= '9') {
        printf("Caracterul '%c' este o cifra\n", caracter);
    }
    else {
        printf("Caracterul '%c' este un caracter special\n", caracter);
    }

    return 0;
}
