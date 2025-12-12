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

    int primaLinie[n];
    for(int j = 0; j < n; j++)
        primaLinie[j] = A[0][j];

    for(int i = 0; i < m - 1; i++)
        for(int j = 0; j < n; j++)
            A[i][j] = A[i + 1][j];

    for(int j = 0; j < n; j++)
        A[m - 1][j] = primaLinie[j];

    printf("Matricea dupa rotirea in sus:\n");
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    return 0;
}
