#include <stdio.h>

int main() {
    int n;

    printf("Introdu un numar n: ");
    scanf("%d", &n);

    printf("Numerele naturale de la %d la 1 sunt:\n", n);

    while (n >= 1) {
        printf("%d ", n);
        n--;  
    }

    return 0;
}
