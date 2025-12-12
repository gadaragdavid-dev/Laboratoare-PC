#include <stdio.h>

int main(){
    int x;

    printf("Introdu un numar real: ");
    scanf("%d", &x);

    if (x == 0) {
        printf("Numarul este zero, deci nu il consideram nici par, nici impar.\n");
    }
    else if (x % 2 == 0){
        printf("Numarul %d este par\n", x);
    }
    else{
        printf("Numarul %d este impar\n", x);
    }

    return 0;
}