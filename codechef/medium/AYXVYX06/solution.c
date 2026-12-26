#include <stdio.h>

int main() {
    int scores[10];
    int i;

    for (i = 0; i < 10; i++) {
        scanf("%d", &scores[i]);
        scores[i] = scores[i]*scores[i];
    }

    // --- Your Code Here ---
    
    
    

    // --- End of Your Code ---

    for (i = 0; i < 10; i++) {
        printf("%d ", scores[i]);
    }
    printf("\n");

    return 0;
}