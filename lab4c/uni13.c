#include <stdio.h>

int main() {
    int n;
    printf("Introduceti numarul de elemente: ");
    scanf("%d", &n);
    int v[n], viz[n];
    for(int i = 0; i < n; i++) {
        printf("v[%d] = ", i);
        scanf("%d", &v[i]);
        viz[i] = 0;
    }

    int duplicate = 0;
    for(int i = 0; i < n; i++) {
        if(viz[i] == 0) {
            int frec = 1;
            for(int j = i + 1; j < n; j++) {
                if(v[j] == v[i]) {
                    frec++;
                    viz[j] = 1;
                }
            }
            if(frec > 1)
                duplicate += frec;
        }
    }

    printf("Numarul total de elemente duplicate este: %d\n", duplicate);

    return 0;
}
