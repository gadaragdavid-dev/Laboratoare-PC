#include <stdio.h>

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);

    int v[100];

    for (int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    int element, poz;
    printf("Introduceti elementul de inserat: ");
    scanf("%d", &element);
    printf("Introduceti pozitia unde sa fie inserat (0-%d): ", n);
    scanf("%d", &poz);

    if (poz < 0 || poz > n) {
        printf("Pozitie invalida!\n");
        return 0;
    }

    for (int i = n; i > poz; i--) {
        v[i] = v[i - 1];
    }

    v[poz] = element;
    n++; 

    printf("\nTabloul dupa inserare:");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}
