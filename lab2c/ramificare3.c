#include <stdio.h>

int main(){
    int numar;
     printf("Introdu un numar: ");
     scanf("%d", &numar);

     if (numar > 0) {
        printf("Numarul este pozitiv\n");
     }
     else if (numar < 0){
        printf("Numarul este negativ\n");
    
     }
     else {
        printf("numarul este zero\n");
     }
    
 return 0;
}