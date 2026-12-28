#include <stdio.h>

int main() {
    int stats[5];         // Array to hold 5 stat values
    int* ptr = stats;     // Pointer to the array

    // Input 5 stat values from the user
    for (int i = 0; i < 5; i++) {
       scanf("%d",ptr+i);  // Pointer arithmetic to input values
    }

    // Boost each stat by 50%
    for (int i = 0; i < 5; i++) {
        *(ptr + i) += *(ptr + i)/2 ; // Increase stat by 50%
    }

    // Output: Print updated stat values
    printf("Boosted stats:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", *(ptr + i));  // Pointer arithmetic to access values
    }

    return 0;
}