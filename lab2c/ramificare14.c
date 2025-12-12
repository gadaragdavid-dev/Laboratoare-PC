#include <stdio.h>

int main(){
    int x, y, z;

    printf("Introdu numarul de grade a le celor 3 unghiuri: ");
    scanf("%d %d %d",&x ,&y ,&z );

    if (x+y+z == 180){
        printf("triunghiul este valid\n");
    }
    else {
        printf("triunghiul nu este valid\n");
    }

   return 0;
}