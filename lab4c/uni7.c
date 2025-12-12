#include <stdio.h>

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);

    int v[n];

    for (int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    int negative = 0;

    for (int i = 0; i < n; i++) {
        if (v[i] < 0)
            negative++;
    }

    printf("\nNumarul de elemente negative este: %d\n", negative);

    return 0;
}
