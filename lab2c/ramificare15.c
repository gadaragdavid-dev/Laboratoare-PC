#include <stdio.h>

int main() {
    int x, y, z;

    printf("Introdu cele trei laturi ale triunghiului: ");
    scanf("%d %d %d", &x, &y, &z);

    if ((x + y > z) && (x + z > y) && (y + z > x)) {
        printf("Triunghiul cu laturile %d, %d, %d este valid\n", x, y, z);
    } else {
        printf("Triunghiul cu laturile %d, %d, %d nu este valid\n", x, y, z);
    }

    return 0;
}
