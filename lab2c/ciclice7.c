#include <stdio.h>

int main() {
    int n, i, suma = 0;

    printf("Introdu un numar n: ");
    scanf("%d", &n);

    i = 2; 
    while (i <= n) {
        suma += i;  
        i += 2;      
    }

    printf("Suma tuturor numerelor pare intre 1 si %d este: %d\n", n, suma);

    return 0;
}
