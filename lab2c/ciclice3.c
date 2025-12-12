#include <stdio.h>

int main() {
    char ch = 'a';   

    printf("Alfabetul de la a la z este:\n");

    while (ch <= 'z') {
        printf("%c ", ch);
        ch++;   
    }

    return 0;
}
