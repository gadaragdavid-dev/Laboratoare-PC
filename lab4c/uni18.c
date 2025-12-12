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

    int x, gasit = 0;
    printf("Introduceti elementul de cautat: ");
    scanf("%d", &x);

    printf("Elementul %d se gaseste la pozitiile: ", x);
    for(int i = 0; i < n; i++) {
        if(v[i] == x) {
            printf("%d ", i);
            gasit = 1;
        }
    }

    if(!gasit)
        printf("Nu a fost gasit.");

    return 0;
}
