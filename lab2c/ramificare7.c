#include <stdio.h>

int main() {
    char litera;

    printf("Introdu un caracter: ");
    scanf("%c", &litera);

    // Verificăm dacă e literă (mare sau mică)
    if ((litera >= 'a' && litera <= 'z') || (litera >= 'A' && litera <= 'Z')) {
        printf("Caracterul '%c' este alfabet\n", litera);
    } else {
        printf("Caracterul '%c' NU este alfabet\n", litera);
    }

    return 0;
}