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


    printf("\nElementele negative sunt:\n");
    for (int i = 0; i < n; i++) {
        if (v[i] < 0)
            printf("%d ", v[i]);
    }

    return 0;
}
