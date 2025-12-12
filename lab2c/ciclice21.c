#include <stdio.h>

int main() {
    int baza, exponent;
    long long rezultat = 1;

    printf("Introdu baza: ");
    scanf("%d", &baza);

    printf("Introdu exponentul: ");
    scanf("%d", &exponent);

    for (int i = 1; i <= exponent; i++) {
        rezultat *= baza;
    }

    printf("%d la puterea %d este: %lld\n", baza, exponent, rezultat);

    return 0;
}
