#include <stdio.h>
#include <string.h>

int main() {
    int a[5]; // Array to store original student scores
    int b[5]; // Backup array to copy scores

    // Ask the user to input 5 student scores here
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf("%d",&a[i]);
    }

    // Copy scores from original array 'a' to backup array 'b' here
    memcpy(b , a , sizeof(a));

    // Print the backup scores here
    printf("Backup scores: ");
    for (int i = 0 ; i< 5 ; i++)
    {
    printf("%d ", b[i]);
    }
    

    // Compare both arrays to ensure backup is identical
    if (memcmp(a,b,5) == 0) {
        printf("\nBackup successful: Arrays are equal.\n");
    } else {
        printf("\nBackup failed: Arrays are not equal.\n");
    }

    // The highest score in the original array here
    int highest = a[0]; // Assume the first score is the highest

    
    for (int i = 1 ; i < 5 ; i++) {
        if (highest<a[i]) {
            highest = a[i]; // Update if a larger score is found
        }
    }
    
    // Display the highest score
    printf("Highest score: %d", highest);

    return 0;
}