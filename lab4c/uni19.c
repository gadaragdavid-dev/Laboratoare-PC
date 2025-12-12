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

    int opt;
    printf("Alegeti tipul sortarii (1 = crescatoare, 2 = descrescatoare): ");
    scanf("%d", &opt);

    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {
            if((opt == 1 && v[i] > v[j]) || (opt == 2 && v[i] < v[j])) {
                int temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
    }

    printf("Tabloul sortat: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }

    return 0;
}
