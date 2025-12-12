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

    int simetrica = 1;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            if(A[i][j] != A[j][i])
                simetrica = 0;

    if(simetrica)
        printf("Matricea este simetrica.\n");
    else
        printf("Matricea nu este simetrica.\n");

    return 0;
}
