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

    int zero = 0;
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            if(A[i][j] == 0)
                zero++;

    int total = m * n;
    if((zero * 100 / total) >= 70)
        printf("Matricea este rarefiata.\n");
    else
        printf("Matricea nu este rarefiata.\n");

    return 0;
}
