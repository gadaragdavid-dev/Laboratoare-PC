#include <stdio.h>

int main() {
    char caracter;

    printf("Introdu un caracter: ");
    scanf("%c", &caracter);

    if (caracter >= 'a' && caracter <= 'z') {
        printf("Caracterul '%c' este minuscula\n", caracter);
    }
    else if (caracter >= 'A' && caracter <= 'Z') {
        printf("Caracterul '%c' este majuscula\n", caracter);
    }
    else {
        printf("Caracterul '%c' NU este o literă\n", caracter);
    }

    return 0;
}