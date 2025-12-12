#include <stdio.h>

int main() {
    int m, n;
    printf("Introduceti numarul de linii: ");
    scanf("%d", &m);
    printf("Introduceti numarul de coloane: ");
    scanf("%d", &n);

    int A[m][n];
    printf("Introduceti elementele matricei:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }

    for(int i = 0; i < m; i++) {
        int suma = 0;
        for(int j = 0; j < n; j++)
            suma += A[i][j];
        printf("Suma liniei %d: %d\n", i, suma);
    }

    for(int j = 0; j < n; j++) {
        int suma = 0;
        for(int i = 0; i < m; i++)
            suma += A[i][j];
        printf("Suma coloanei %d: %d\n", j, suma);
    }

    return 0;
}
