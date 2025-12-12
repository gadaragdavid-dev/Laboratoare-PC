#include <stdio.h>

int main() {
    int numar;

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    printf("Factorii numarului %d sunt: ", numar);

    for (int i = 1; i <= numar; i++) {
        if (numar % i == 0) {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}
