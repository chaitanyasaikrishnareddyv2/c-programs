#include <stdio.h>

int main() {
    // Declare and initialize an array with 5 integer values
    int numbers[5] = {5, 15, 25, 35, 45};
    int temp; // Temporary variable for swapping

    // Print the original array before swapping here
    printf("Original array: ");
    for (int i = 0 ; i<5 ; i++)
    {
        printf("%d ",numbers[i]);
    }
    // Swap the first (index 0) and last (index 4) elements using temp here
    temp = numbers[0];
    numbers[0] = numbers[4];
    numbers[4] = temp;
    // Print the array after swapping the elements here
    printf("\nAfter swapping: ");
    for (int i = 0 ; i<5 ; i++)
    {
       printf("%d ",numbers[i]); 
    }
    return 0; 
}
