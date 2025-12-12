#include <stdio.h>

int main() {
    int n, k;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);
    int v[n];
    for(int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    printf("Introduceti numarul de pozitii de rotit la dreapta: ");
    scanf("%d", &k);
    k = k % n;

    for(int i = 0; i < k; i++) {
        int temp = v[n - 1];
        for(int j = n - 1; j > 0; j--) {
            v[j] = v[j - 1];
        }
        v[0] = temp;
    }

    printf("Tabloul dupa rotirea la dreapta: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}
