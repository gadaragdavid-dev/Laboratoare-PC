#include <stdio.h>

void citire(int v[], int n, int i) {
    if (i == n) 
        return;
    printf("v[%d] = ", i);
    scanf("%d", &v[i]);
    citire(v, n, i + 1);
}

void afisare(int v[], int n, int i) {
    if (i == n) 
        return;
    printf("%d ", v[i]);
    afisare(v, n, i + 1);
}

int main() {
    int n;
    int v[100];

    printf("Numarul de elemente: ");
    scanf("%d", &n);

    printf("Introduceti elementele vectorului:\n");
    citire(v, n, 0);

    printf("Elementele vectorului sunt:");
    afisare(v, n, 0);

    return 0;
}
