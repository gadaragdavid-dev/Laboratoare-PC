#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main() {
    int m, n;
    printf("Introduceti numarul de linii: ");
    scanf("%d", &m);
    printf("Introduceti numarul de coloane: ");
    scanf("%d", &n);

    int A[m][n], total = m * n;
    int arr[total];

    printf("Introduceti elementele matricei:\n");
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++) {
            scanf("%d", &A[i][j]);
            arr[i*n + j] = A[i][j];
        }

    qsort(arr, total, sizeof(int), cmp);

    int top = 0, bottom = m - 1, left = 0, right = n - 1, k = 0;
    int B[m][n];

    while(top <= bottom && left <= right) {
        for(int j = left; j <= right; j++) B[top][j] = arr[k++];
        top++;
        for(int i = top; i <= bottom; i++) B[i][right] = arr[k++];
        right--;
        if(top <= bottom) {
            for(int j = right; j >= left; j--) B[bottom][j] = arr[k++];
            bottom--;
        }
        if(left <= right) {
            for(int i = bottom; i >= top; i--) B[i][left] = arr[k++];
            left++;
        }
    }

    printf("Matricea sortata in spirala:\n");
    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++)
            printf("%d ", B[i][j]);
        printf("\n");
    }

    return 0;
}
