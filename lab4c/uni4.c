#include <stdio.h>

int maxim(int v[], int n, int i) {
    if (i == n - 1)
        return v[i];                 

    int max_rest = maxim(v, n, i + 1); 
    return (v[i] > max_rest) ? v[i] : max_rest;
}

int minim(int v[], int n, int i) {
    if (i == n - 1)
        return v[i];                 

    int min_rest = minim(v, n, i + 1); 
    return (v[i] < min_rest) ? v[i] : min_rest;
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

    int max_el = maxim(v, n, 0);
    int min_el = minim(v, n, 0);

    printf("\nElementul maxim este: %d\n", max_el);
    printf("Elementul minim este: %d\n", min_el);

    return 0;
}
