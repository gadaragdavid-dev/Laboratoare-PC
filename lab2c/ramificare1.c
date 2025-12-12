#include <stdio.h>

int main() {

    int x , y;
    printf("itroduceti 2 numere intregi: ");
    scanf("%d %d", &x, &y);

    if (x > y) 
    {
    printf("numarul maxim este: %d\n", x);
    } 
    else
     {
    printf("numarul maxim este: %d\n", y);
    }

    return 0;

}
