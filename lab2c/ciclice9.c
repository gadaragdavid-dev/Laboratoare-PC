#include <stdio.h>

int main() {
    int numar, i;

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    printf("Tabelul de inmultire pentru %d este:\n", numar);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", numar, i, numar * i);
    }

    return 0;
}
