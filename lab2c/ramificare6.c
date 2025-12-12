#include <stdio.h>

int main(){
    int zile;

    printf("Introdu numarul de zile al anului: ");
    scanf("%d", &zile );

    if (zile == 366){
        printf("Anul este bisect\n");
    }
    else{
        printf("Anul nu este bisect\n");
    }

    return 0;

}