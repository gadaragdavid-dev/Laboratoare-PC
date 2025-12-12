#include <stdio.h>

int main() {
    int m, n, k;
    printf("Introduceti numarul de linii: ");
    scanf("%d", &m);
    printf("Introduceti numarul de coloane: ");
    scanf("%d", &n);

    int A[m][n], C[m][n];

    printf("Introduceti elementele matricei:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }

    printf("Introduceti scalarul: ");
    scanf("%d", &k);

    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            C[i][j] = A[i][j] * k;

    printf("Matricea rezultata dupa inmultirea cu scalarul %d:\n", k);
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }

    return 0;
}
