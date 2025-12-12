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

    int pare = 0, impare = 0;

    for (int i = 0; i < n; i++) {
        if (v[i] % 2 == 0)
            pare++;
        else
            impare++;
    }

    printf("\nNumarul de elemente pare: %d\n", pare);
    printf("Numarul de elemente impare: %d\n", impare);

    return 0;
}
