#include <stdio.h>

int main() {
    int grades[5];  // Array to store 5 student grades

    // Take user input to fill the array
    for (int i = 0; i < 5; i++) {
        // Use &grades[i] to provide the memory address where input should be stored
        // This stores each entered grade in the array at the correct index
        scanf("%d", &grades[i]);
    }

    // Print the grades entered by the user
    printf("Entered Grades:\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d: %d\n", i + 1, grades[i]);
    }

    return 0;
}