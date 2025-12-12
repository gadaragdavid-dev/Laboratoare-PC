#include <stdio.h>

int main() {
    int numar, count = 0;

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    if (numar == 0) {
        count = 1;
    } else {
        if (numar < 0) {
            numar = -numar;
        }

        while (numar > 0) {
            numar = numar / 10;
            count++;
        }
    }

    printf("Numarul introdus are %d cifre.\n", count);

    return 0;
}
