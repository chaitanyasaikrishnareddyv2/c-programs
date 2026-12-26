#include <stdio.h>
#include <string.h>

int main() {
    // Initialize an array with 5 student grades
    int current_grades[5] = {85, 90, 78, 92, 88};

    // Declare a second array to back up the grades
    int backup_grades[5];

    // Use memcpy to copy the contents of current_grades into backup_grades
    // sizeof(current_grades) gives total byte size (5 integers x 4 bytes = 20 bytes)
    memcpy(backup_grades, current_grades, sizeof(current_grades));

    // Print original grades
    printf("Original grades: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", current_grades[i]);
    }

    // Print backup grades to verify the copy
    printf("\nBackup grades: ");
    for(int i = 0; i < 5; i++) {
        printf("%d ", backup_grades[i]);
    }

    return 0;
}