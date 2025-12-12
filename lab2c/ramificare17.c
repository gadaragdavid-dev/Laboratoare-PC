#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, delta, x1, x2;

    printf("Introdu coeficientii a, b si c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a == 0) {
        printf("Aceasta nu este o ecuatie de gradul al doilea!\n");
    } else {
        delta = b * b - 4 * a * c;

        if (delta > 0) {
            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);
            printf("Radacinile sunt reale si distincte: x1 = %.2lf, x2 = %.2lf\n", x1, x2);
        }
        else if (delta == 0) {
            x1 = -b / (2 * a);
            printf("Radacinile sunt reale si egale: x1 = x2 = %.2lf\n", x1);
        }
        else {
            printf("Ecuația nu are soluții reale (delta < 0).\n");
        }
    }

    return 0;
}
