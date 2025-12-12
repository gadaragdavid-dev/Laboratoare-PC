#include <stdio.h>

int main() {
    int n, i = 1;

    printf("Introdu un numar n: ");
    scanf("%d", &n);

    printf("Numerele naturale de la 1 la %d sunt:\n", n);

    while (i <= n) {
        printf("%d ", i);
        i++;
    }

    return 0;
}
