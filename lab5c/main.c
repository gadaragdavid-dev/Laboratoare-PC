#include <stdio.h>
#include <string.h>
#include <ctype.h>

int numaraConsoane(char s[]) {
    int i, cnt = 0;
    for (i = 0; s[i] != '\0'; i++) {
        char c = tolower(s[i]);
        if (c >= 'a' && c <= 'z' &&
            c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u')
            cnt++;
    }
    return cnt;
}

void inversareSir(char s[]) {
    int i, j;
    char temp;
    for (i = 0, j = strlen(s) - 1; i < j; i++, j--) {
        temp = s[i];
        s[i] = s[j];
        s[j] = temp;
    }
}

int estePalindrom(char s[]) {
    int i = 0, j = strlen(s) - 1;
    while (i < j) {
        if (tolower(s[i]) != tolower(s[j]))
            return 0;
        i++;
        j--;
    }
    return 1;
}

int numaraCuvinte(char s[]) {
    int i, cnt = 0;
    for (i = 0; s[i] != '\0'; i++) {
        if (!isspace(s[i]) && (i == 0 || isspace(s[i - 1])))
            cnt++;
    }
    return cnt;
}

void eliminaCaracter(char s[], char ch) {
    int i, j = 0;
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] != ch)
            s[j++] = s[i];
    }
    s[j] = '\0';
}

int main() {
    char s[200], ch;
    int alegere;

    printf("Introdu sirul:\n");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0'; 

    do {
        printf("\n===== MENIU =====\n");
        printf("1. Numara consoanele\n");
        printf("2. Inversare sir\n");
        printf("3. Verifica palindrom\n");
        printf("4. Numara cuvinte\n");
        printf("5. Eliminarea unui caracter\n");
        printf("0. Iesire\n");
        printf("Alege o optiune: ");
        scanf("%d", &alegere);
        getchar(); 

        switch (alegere) {
            case 1:
                printf("Consoane: %d\n", numaraConsoane(s));
                break;

            case 2:
                inversareSir(s);
                printf("Sir inversat: %s\n", s);
                break;

            case 3:
                if (estePalindrom(s)) printf("Sirul este palindrom.\n");
                else printf("Sirul NU este palindrom.\n");
                break;

            case 4:
                printf("Numar de cuvinte: %d\n", numaraCuvinte(s));
                break;

            case 5:
                printf("Caracter de eliminat: ");
                scanf("%c", &ch);
                eliminaCaracter(s, ch);
                printf("Sir rezultat: %s\n", s);
                break;

            case 0:
                printf("Iesire...\n");
                break;

            default:
                printf("Optiune invalida!\n");
        }

    } while (alegere != 0);

    return 0;
}
