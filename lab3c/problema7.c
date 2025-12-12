#include <stdio.h>

int main() {
    int n, m;
    printf("Dati numarul de linii ale matricei: ");
    scanf("%d", &n);
    printf("Dati numarul de coloane ale matricei: ");
    scanf("%d", &m);

    int A[100][100];

    for (int i = 0; i < n; i++) {
        printf("Linia %d: ", i + 1);
        for (int j = 0; j < m; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    int maxLungime = 0; 
    int coloanaMax = 0;  

    for (int j = 0; j < m; j++) {
        int lungimeCurenta = 1;
        int maxCurent = 1;

        for (int i = 1; i < n; i++) {
            if (A[i][j] == A[i - 1][j]) {
                lungimeCurenta++;
                if (lungimeCurenta > maxCurent)
                    maxCurent = lungimeCurenta;
            } else {
                lungimeCurenta = 1;
            }
        }

        if (maxCurent > maxLungime) {
            maxLungime = maxCurent;
            coloanaMax = j + 1; 
        }
    }

    printf("\nCea mai lunga serie de elemente identice se afla in coloana %d.\n", coloanaMax);
    printf("Lungimea seriei: %d\n", maxLungime);

    return 0;
}
