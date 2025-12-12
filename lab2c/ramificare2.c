#include <stdio.h>

int main(){
    
    int x , y, z, max;
    printf("Introduceti 3 numere intregi: ");
    scanf("%d %d %d", &x, &y, &z);

    max = x;

    if (y > max)
    max = y;
    if (z > max)
    max = z;

    printf("Maximul dintre cele 3 numere este: %d\n", max);

    return 0;
    
}