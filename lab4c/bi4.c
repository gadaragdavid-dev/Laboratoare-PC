#include <stdio.h>

int main() {
    int m1, n1, m2, n2;
    printf("Introduceti numarul de linii pentru prima matrice: ");
    scanf("%d", &m1);
    printf("Introduceti numarul de coloane pentru prima matrice: ");
    scanf("%d", &n1);

    printf("Introduceti numarul de linii pentru a doua matrice: ");
    scanf("%d", &m2);
    printf("Introduceti numarul de coloane pentru a doua matrice: ");
    scanf("%d", &n2);

    if(n1 != m2) {
        printf("Multiplicarea nu este posibila!\n");
        return 0;
    }

    int A[m1][n1], B[m2][n2], C[m1][n2];

    printf("Introduceti elementele primei matrice:\n");
    for(int i = 0; i < m1; i++)
        for(int j = 0; j < n1; j++) {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }

    printf("Introduceti elementele celei de-a doua matrice:\n");
    for(int i = 0; i < m2; i++)
        for(int j = 0; j < n2; j++) {
            printf("B[%d][%d] = ", i, j);
            scanf("%d", &B[i][j]);
        }

    for(int i = 0; i < m1; i++)
        for(int j = 0; j < n2; j++) {
            C[i][j] = 0;
            for(int k = 0; k < n1; k++)
                C[i][j] += A[i][k] * B[k][j];
        }

    printf("Matricea rezultata dupa inmultire:\n");
    for(int i = 0; i < m1; i++) {
        for(int j = 0; j < n2; j++)
            printf("%d ", C[i][j]);
        printf("\n");
    }

    return 0;
}
