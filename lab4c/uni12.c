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

    printf("Elementele unice din tablou sunt: ");
    for(int i = 0; i < n; i++) {
        int unic = 1;
        for(int j = 0; j < n; j++) {
            if(i != j && v[i] == v[j]) {
                unic = 0;
                break;
            }
        }
        if(unic)
            printf("%d ", v[i]);
    }

    return 0;
}
