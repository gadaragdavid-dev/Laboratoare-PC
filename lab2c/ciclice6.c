#include <stdio.h>

int main() {
    int n, i = 1, suma = 0;

    printf("Introduceti valoarea lui n: ");
    scanf("%d", &n);

    while (i <= n) {
        suma += i;  
        i++;
    }

    printf("Suma numerelor de la 1 la %d este: %d\n", n, suma);

    return 0;
}
