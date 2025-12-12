#include <stdio.h>

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);

    int v1[n], v2[n];

    for (int i = 0; i < n; i++) {
        printf("v1[%d] = ", i);
        scanf("%d", &v1[i]);
    }

    for (int i = 0; i < n; i++) {
        v2[i] = v1[i];
    }

    printf("\nElementele din al doilea tablou sunt:");
    for (int i = 0; i < n; i++) {
        printf("%d ", v2[i]);
    }

    return 0;
}
