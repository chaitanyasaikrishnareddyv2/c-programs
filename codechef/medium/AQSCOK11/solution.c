#include <stdio.h>
#include <string.h>

int main() {
    // Predefined array of student grades
    int grades1[5] = {85, 90, 78, 92, 88};

    // Array to store user-inputted grades
    int grades2[5];

    // Input elements for the user array
    for (int i = 0; i < 5; i++) {
        scanf("%d", &grades2[i]); 
    }

    // Compare both arrays using memcmp here
    // memcmp returns 0 if all elements (bytes) are identical
    if (memcmp(grades1,grades2,sizeof(grades1)) == 0) {
        printf("The grade arrays are identical\n");
    } else {
        printf("The grade arrays are different\n");
    }

    return 0;  
}
