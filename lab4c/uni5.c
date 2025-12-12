#include <stdio.h>

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);

    int v[n];

    for (int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
    }

    int max1 = -2147483648; 
    int max2 = -2147483648;  

    for (int i = 0; i < n; i++) {
        if (v[i] > max1) {
            max2 = max1;    
            max1 = v[i];      
        } else if (v[i] > max2 && v[i] != max1) {
            max2 = v[i];      
        }
    }

    if (max2 == -2147483648)
        printf("\nNu exista al doilea cel mai mare element (toate sunt egale).\n");
    else
        printf("\nAl doilea cel mai mare element este: %d\n", max2);

    return 0;
}
