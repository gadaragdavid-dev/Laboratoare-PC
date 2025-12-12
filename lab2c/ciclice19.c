#include <stdio.h>

int main() {
    int numar, numar_original, cifra, putere = 1;

    printf("Introdu un numar: ");
    scanf("%d", &numar);

    numar_original = numar;
    if (numar < 0) {
        numar = -numar;
        printf("Minus ");
    }

    int temp = numar;
    while (temp >= 10) {
        temp = temp / 10;
        putere = putere * 10;
    }

    char* cifre_text[] = {"zero", "unu", "doi", "trei", "patru", "cinci", "sase", "sapte", "opt", "noua"};

    temp = numar;
    while (putere > 0) {
        cifra = temp / putere;
        printf("%s ", cifre_text[cifra]);
        temp = temp % putere;
        putere = putere / 10;
    }

    printf("\n");

    return 0;
}
