#include <stdio.h>

int main (){
    int x, y, z;

    printf("Introdu lungimea celor 3 laturi ale triunghiului: ");
    scanf("%d %d %d", &x, &y, &z);

    if (x == y && y== z){
        printf("Triunghiul eset echilateral\n");
    }
    else if (x == y || y == z || z == x) {
        printf("Triungiul este isoscel\n");
    }
    else {
        printf("Triungiul este scalen\n");
    }
    return 0;
}