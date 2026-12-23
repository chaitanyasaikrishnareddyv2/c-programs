#include <stdio.h>

int main() {
    int age;

    // Do-while loop for age input validation
    do {
       // printf("Enter your age (1-120): ");  // Prompt for age
        scanf("%d", &age);  // Read user input
    } while (age < 1 || age > 120);  // Repeat if age is not within valid range

    printf("Age successfully entered: %d\n", age);  // Print a success message with the entered age

    return 0;  
}
