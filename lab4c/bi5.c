#include <stdio.h>

int main() {
    int m, n;
    printf("Introduceti numarul de linii: ");
    scanf("%d", &m);
    printf("Introduceti numarul de coloane: ");
    scanf("%d", &n);

    int A[m][n], B[m][n];

    printf("Introduceti elementele primei matrice:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }

    printf("Introduceti elementele celei de-a doua matrice:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++) {
            printf("B[%d][%d] = ", i, j);
            scanf("%d", &B[i][j]);
        }

    int egale = 1;
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            if(A[i][j] != B[i][j])
                egale = 0;

    if(egale)
        printf("Matricele sunt egale.\n");
    else
        printf("Matricele nu sunt egale.\n");

    return 0;
}
