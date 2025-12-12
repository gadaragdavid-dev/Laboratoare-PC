#include <stdio.h>

int main() {
    int n;
    printf("Introduceti dimensiunea matricei patratice: ");
    scanf("%d", &n);

    int A[n][n], B[n][n];
    printf("Introduceti elementele matricei:\n");
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }

    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            B[j][n - i - 1] = A[i][j];

    printf("Matricea dupa rotirea la dreapta (90°):\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            printf("%d ", B[i][j]);
        printf("\n");
    }

    return 0;
}
