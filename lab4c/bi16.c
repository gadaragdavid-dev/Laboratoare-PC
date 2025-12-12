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

    int unitara = 1;
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++) {
            if(i == j && A[i][j] != 1)
                unitara = 0;
            else if(i != j && A[i][j] != 0)
                unitara = 0;
        }

    if(unitara)
        printf("Matricea este unitară.\n");
    else
        printf("Matricea nu este unitară.\n");

    return 0;
}
