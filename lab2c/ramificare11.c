#include <stdio.h>

int main() {
    int zi;

    printf("Introdu numarul zilei saptamanii (1-7): ");
    scanf("%d", &zi);

    switch(zi) {
        case 1:
            printf("1 -> Luni\n");
            break;
        case 2:
            printf("2 -> Marti\n");
            break;
        case 3:
            printf("3 -> Miercuri\n");
            break;
        case 4:
            printf("4 -> Joi\n");
            break;
        case 5:
            printf("5 -> Vineri\n");
            break;
        case 6:
            printf("6 -> Sambata\n");
            break;
        case 7:
            printf("7 -> Duminica\n");
            break;
        default:
            printf("Numar gresit, Introdu un numar intre 1 si 7\n");
    }

    return 0;
}
