#include <stdio.h>

int main() {
    int step;
    
    // Ask the user for the step value
    // printf("Enter the step value: ");
    scanf("%d", &step);

    // TODO: Complete the for loop to count from 1 to 20 using step
    for (int i = 1 ; i <= 20 ; i+=step) {
        printf("%d\n", i);
    }

    return 0;
}
