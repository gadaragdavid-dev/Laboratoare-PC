#include <stdio.h>

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);
    int v[n];
    for(int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    int pare[n], impare[n];
    int p = 0, q = 0;

    for(int i = 0; i < n; i++) {
        if(v[i] % 2 == 0) {
            pare[p] = v[i];
            p++;
        } else {
            impare[q] = v[i];
            q++;
        }
    }

    printf("Elementele pare: ");
    for(int i = 0; i < p; i++) {
        printf("%d ", pare[i]);
    }

    printf("\nElementele impare: ");
    for(int i = 0; i < q; i++) {
        printf("%d ", impare[i]);
    }

    return 0;
}
