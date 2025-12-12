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

    printf("Matricea triunghiulara inferioara:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(j <= i)
                printf("%d ", A[i][j]);
            else
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}
