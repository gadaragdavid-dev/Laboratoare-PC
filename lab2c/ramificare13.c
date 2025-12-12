#include <stdio.h>

int main() {
    int amount;
    int notes[] = {500, 200, 100, 50, 20, 10, 5, 2, 1}; 
    int count[9]; 
    int i, total_notes = 0;

    printf("Introduceti suma: ");
    scanf("%d", &amount);

    for (i = 0; i < 9; i++) {
        count[i] = amount / notes[i];    
        amount = amount % notes[i];      
        total_notes += count[i];          
    }

    printf("\nNumarul de bancnote necesare:\n");
    for (i = 0; i < 9; i++) {
        if (count[i] != 0) {
            printf("%d x %d\n", notes[i], count[i]);
        }
    }

    printf("Total bancnote: %d\n", total_notes);

    return 0;
}
