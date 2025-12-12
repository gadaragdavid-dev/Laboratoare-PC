#include <stdio.h>

int determinant(int n, int A[n][n]) {
    if(n == 1) return A[0][0];
    if(n == 2) return A[0][0]*A[1][1] - A[0][1]*A[1][0];

    int det = 0;
    for(int c = 0; c < n; c++) {
        int sub[n-1][n-1];
        for(int i = 1; i < n; i++) {
            int colIndex = 0;
            for(int j = 0; j < n; j++) {
                if(j == c) continue;
                sub[i-1][colIndex] = A[i][j];
                colIndex++;
            }
        }
        det += (c % 2 == 0 ? 1 : -1) * A[0][c] * determinant(n-1, sub);
    }
    return det;
}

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

    printf("Determinantul matricei este: %d\n", determinant(n, A));

    return 0;
}
