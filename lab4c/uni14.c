#include <stdio.h>

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);
    int v[100];
    for(int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; ) {
            if(v[j] == v[i]) {
                for(int k = j; k < n - 1; k++) {
                    v[k] = v[k + 1];
                }
                n--;
            } else {
                j++;
            }
        }
    }

    printf("Tabloul dupa stergerea duplicatelor: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}
