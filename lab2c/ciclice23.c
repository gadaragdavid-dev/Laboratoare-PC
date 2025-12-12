#include <stdio.h>

int main() {
    int numar;
    unsigned long long factorial = 1;  

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    if (numar < 0) {
        printf("Factorialul nu este definit pentru numere negative.\n");
    } else {
        for (int i = 1; i <= numar; i++) {
            factorial *= i;
        }
        printf("Factorialul lui %d este: %llu\n", numar, factorial);
    }

    return 0;
}
