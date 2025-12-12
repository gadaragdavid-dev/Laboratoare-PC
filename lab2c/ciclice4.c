#include <stdio.h>

int main() {
    int i = 2; 

    printf("Numerele pare intre 1 si 100 sunt:\n");

    while (i <= 100) {
        printf("%d ", i);
        i += 2; 
    }

    return 0;
}
