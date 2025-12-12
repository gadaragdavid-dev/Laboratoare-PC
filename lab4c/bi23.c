#include <stdio.h>

int main() {
    int m, n;
    printf("Introduceti numarul de linii: ");
    scanf("%d", &m);
    printf("Introduceti numarul de coloane: ");
    scanf("%d", &n);

    if(m % 2 != 0 || n % 2 != 0) {
        printf("Numarul de linii si coloane trebuie sa fie par pentru Max-Pooling 2x2.\n");
        return 0;
    }

    int A[m][n];
    printf("Introduceti elementele matricei:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }

    int B[m/2][n/2];
    for(int i = 0; i < m; i += 2) {
        for(int j = 0; j < n; j += 2) {
            int max = A[i][j];
            if(A[i][j+1] > max) max = A[i][j+1];
            if(A[i+1][j] > max) max = A[i+1][j];
            if(A[i+1][j+1] > max) max = A[i+1][j+1];
            B[i/2][j/2] = max;
        }
    }

    printf("Matricea dupa Max-Pooling 2x2:\n");
    for(int i = 0; i < m/2; i++) {
        for(int j = 0; j < n/2; j++)
            printf("%d ", B[i][j]);
        printf("\n");
    }

    return 0;
}
