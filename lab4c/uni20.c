#include <stdio.h>

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);
    int v[n];
    for(int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    int pare[n], impare[n];
    int p = 0, q = 0;

    for(int i = 0; i < n; i++) {
        if(v[i] % 2 == 0) {
            pare[p] = v[i];
            p++;
        } else {
            impare[q] = v[i];
            q++;
        }
    }

    for(int i = 0; i < p - 1; i++) {
        for(int j = i + 1; j < p; j++) {
            if(pare[i] > pare[j]) {
                int temp = pare[i];
                pare[i] = pare[j];
                pare[j] = temp;
            }
        }
    }

    for(int i = 0; i < q - 1; i++) {
        for(int j = i + 1; j < q; j++) {
            if(impare[i] > impare[j]) {
                int temp = impare[i];
                impare[i] = impare[j];
                impare[j] = temp;
            }
        }
    }

    printf("Elementele pare sortate: ");
    for(int i = 0; i < p; i++) {
        printf("%d ", pare[i]);
    }

    printf("\nElementele impare sortate: ");
    for(int i = 0; i < q; i++) {
        printf("%d ", impare[i]);
    }

    return 0;
}
