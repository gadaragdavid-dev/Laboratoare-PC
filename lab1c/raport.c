#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a = 6, b = 9, e = 30, f = 6, x;
    double c = 3.0, d = 4.0;
    float g = 6.66;
    char david = 'D';
    long int k = 6000;
    unsigned int h = 10000000;
    short s = 3200;
    const double PI = 3.14159265359;


    printf("Introdu o valoare pentru x: ");
    scanf("%d", &x);
    printf("x = %d\n", x);

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / c = %f\n", a / c);
    printf("b %% a = %d\n", b % a);

    {
        int temp_a = a;
        int temp_b = b;
        temp_a++;
        printf("a++ = %d\n", temp_a);
        temp_b--;
        printf("b-- = %d\n", temp_b);
    }

    printf("sqrt(b) = %f\n", sqrt(b));
    printf("log(a) = %f\n", log(a));
    printf("pow(c, 3) = %f\n", pow(c, 3));
    printf("abs(-a) = %d\n", abs(-a));
    printf("sin(e) = %f\n", sin(e));
    printf("cos(e) = %f\n", cos(e));
    printf("tan(e) = %f\n", tan(e));


    printf("a < b este %d\n", a < b);
    printf("e > b este %d\n", e > b);
    printf("b <= a este %d\n", b <= a);
    printf("a >= b este %d\n", a >= b);
    printf("a != b este %d\n", a != b);
    printf("a == f este %d\n", a == f);
    printf("a < b && f > a este %d\n", (a < b) && (f > a));
    printf("a < b || f < a este %d\n", (a < b) || (f < a));

    printf("%c\n", david);

    return 0;
}
