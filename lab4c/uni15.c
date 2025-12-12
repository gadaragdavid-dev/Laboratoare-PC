#include <stdio.h>

int main() {
    int n1, n2;
    printf("Introduceti numarul de elemente din primul tablou: ");
    scanf("%d", &n1);
    int v1[n1];
    for(int i = 0; i < n1; i++) {
        printf("v1[%d] = ", i);
        scanf("%d", &v1[i]);
    }

    printf("Introduceti numarul de elemente din al doilea tablou: ");
    scanf("%d", &n2);
    int v2[n2];
    for(int i = 0; i < n2; i++) {
        printf("v2[%d] = ", i);
        scanf("%d", &v2[i]);
    }

    int v3[n1 + n2];
    for(int i = 0; i < n1; i++) {
        v3[i] = v1[i];
    }
    for(int i = 0; i < n2; i++) {
        v3[n1 + i] = v2[i];
    }

    printf("Tabloul rezultat dupa imbinare: ");
    for(int i = 0; i < n1 + n2; i++) {
        printf("%d ", v3[i]);
    }

    return 0;
}
