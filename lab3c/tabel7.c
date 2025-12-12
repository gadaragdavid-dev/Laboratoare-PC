#include <stdio.h>

int main() {
    int n, m;

    printf("Introdu numarul de linii: ");
    scanf("%d", &n);
    printf("Introdu numarul de coloane: ");
    scanf("%d", &m);

    int a[n][m];

    for (int i = 0; i < n; i++) {
        printf("Introdu elementele pentru linia %d (separate prin spatiu): ", i + 1);
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nMatricea introdusa:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    int max_lungime = 0;
    int coloane_max[m]; 
    int nr_coloane_max = 0;

    for (int j = 0; j < m; j++) {
        int lungime_curenta = 1;
        int max_curent = 1;

        for (int i = 1; i < n; i++) {
            if (a[i][j] == a[i-1][j]) {
                lungime_curenta++;
                if (lungime_curenta > max_curent) {
                    max_curent = lungime_curenta;
                }
            } else {
                lungime_curenta = 1;
            }
        }

        if (max_curent > max_lungime) {
            max_lungime = max_curent;
            nr_coloane_max = 0;
            coloane_max[nr_coloane_max++] = j + 1;
        } else if (max_curent == max_lungime) {
            coloane_max[nr_coloane_max++] = j + 1;
        }
    }

    printf("\nColoanele cu cea mai lunga serie de elemente identice sunt: ");
    for (int i = 0; i < nr_coloane_max; i++) {
        printf("%d ", coloane_max[i]);
    }
    printf("\nLungimea seriei: %d\n", max_lungime);

    return 0;
}

