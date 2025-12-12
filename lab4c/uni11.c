#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int v[n], viz[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &v[i]);
        viz[i] = 0;
    }

    for(int i = 0; i < n; i++) {
        if(viz[i] == 0) {
            int frec = 1;
            for(int j = i + 1; j < n; j++) {
                if(v[j] == v[i]) {
                    frec++;
                    viz[j] = 1;
                }
            }
            printf("Elementul %d apare cu frecventa relativa: %.2f\n", v[i], (float)frec / n);
        }
    }

    return 0;
}
