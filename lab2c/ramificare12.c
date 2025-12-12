#include <stdio.h>

int main (){
    int luna;

    printf("Introdu numarul lunii (1-12):");
    scanf("%d", &luna);

    switch (luna)
    {
    case 1:
    case 3:
    case 5:
    case 7:
    case 8:
    case 10:
    case 12:
        printf("Luna %d are 31 de zile\n", luna);
        break;

    case 4:
    case 6:
    case 9:
    case 11:
        printf("Luna %d are 30 de zile\n", luna);
        break;
    
    case 2:
        printf("Luna %d are 28 de zile (an normal\n", luna);  
        break; 
    default:
        printf("Numar incorect, introdu un numar intre 1 si 12\n");

        
    }
    return 0;
}