#include <stdio.h>

int main() {
    int m, n;
    printf("Introduceti numarul de linii: ");
    scanf("%d", &m);
    printf("Introduceti numarul de coloane: ");
    scanf("%d", &n);

    if(m % 2 != 0 || n % 2 != 0) {
        printf("Numarul de linii si coloane trebuie sa fie par pentru Average-Pooling 2x2.\n");
        return 0;
    }

    int A[m][n];
    printf("Introduceti elementele matricei:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            scanf("%d", &A[i][j]);

    float B[m/2][n/2];
    for(int i = 0; i < m; i += 2)
        for(int j = 0; j < n; j += 2)
            B[i/2][j/2] = (A[i][j] + A[i][j+1] + A[i+1][j] + A[i+1][j+1]) / 4.0;

    printf("Matricea dupa Average-Pooling 2x2:\n");
    for(int i = 0; i < m/2; i++) {
        for(int j = 0; j < n/2; j++)
            printf("%.2f ", B[i][j]);
        printf("\n");
    }

    return 0;
}
