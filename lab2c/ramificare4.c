#include <stdio.h>

int main() {
    int x;

    printf("Introdu un numar intreg: ");
    scanf("%d", &x);

    if (x % 5 == 0 && x % 11 == 0) {
        printf("Numarul %d este divizibil atat cu 5 cat si cu 11.\n", x);
    } 
    else {
        printf("Numarul %d nu este divizibil cu 5 si 11 in acelasi timp.\n", x);
    }

    return 0;
}