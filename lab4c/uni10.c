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

    int poz;
    printf("Introduceti pozitia elementului de sters (0-%d): ", n - 1);
    scanf("%d", &poz);

    if (poz < 0 || poz >= n) {
        printf("Pozitie invalida!\n");
        return 0;
    }

    for (int i = poz; i < n - 1; i++) {
        v[i] = v[i + 1];
    }

    n--;  

    printf("\nTabloul dupa stergere:");
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}
