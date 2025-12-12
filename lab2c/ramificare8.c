#include <stdio.h>

int main() {
    char lietra;

    printf("Introdu o literă: ");
    scanf("%c", &lietra);

   
        if (lietra == 'a' || lietra == 'e' || lietra == 'i' || lietra == 'o' || lietra == 'u' ||
            lietra == 'A' || lietra == 'E' || lietra == 'I' || lietra == 'O' || lietra == 'U') {
            printf("Caracterul '%c' este o VOCALĂ.\n", lietra);
        } else {
            printf("Caracterul '%c' este o CONSOANĂ.\n", lietra);
        }
     
    return 0;
}
