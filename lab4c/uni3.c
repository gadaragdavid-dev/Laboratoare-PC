#include <stdio.h>

int suma(int v[], int n, int i) {
    if (i == n)
        return 0;           
    return v[i] + suma(v, n, i + 1);  
}

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);

    int v[n];

    
    for (int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    int rezultat = suma(v, n, 0);

    printf("\nSuma elementelor este: %d\n", rezultat);

    return 0;
}
