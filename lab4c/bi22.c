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

    int ultimaLinie[n];
    for(int j = 0; j < n; j++)
        ultimaLinie[j] = A[m - 1][j];

    for(int i = m - 1; i > 0; i--)
        for(int j = 0; j < n; j++)
            A[i][j] = A[i - 1][j];

    for(int j = 0; j < n; j++)
        A[0][j] = ultimaLinie[j];

    printf("Matricea dupa rotirea in jos:\n");
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    return 0;
}
