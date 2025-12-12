#include <stdio.h>

int main() {
    int n;
    printf("Introduceti dimensiunea matricei patratice: ");
    scanf("%d", &n);

    int A[n][n];
    printf("Introduceti elementele matricei:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }

    int suma = 0;
    for(int i = 0; i < n; i++)
        for(int j = 0; j <= i; j++)
            suma += A[i][j];

    printf("Suma elementelor matricei triunghiulare inferioare este: %d\n", suma);

    return 0;
}
