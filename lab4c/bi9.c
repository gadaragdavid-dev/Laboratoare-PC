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

    for(int i = 0; i < n; i++) {
        int temp = A[i][i];
        A[i][i] = A[i][n - i - 1];
        A[i][n - i - 1] = temp;
    }

    printf("Matricea dupa schimbarea diagonalelor:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++)
            printf("%d ", A[i][j]);
        printf("\n");
    }

    return 0;
}
