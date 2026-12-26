
#include <stdio.h>

int main() {
    // Declare an array of size 10
    int evenNumbers[10];
    int num = 2;
    
    // Fill the array with first 10 even numbers
    for (int i = 0 ; i<10 ; i++)
    {
        evenNumbers[i] = num;
        num+=2;
    }
    
    // Print the array elements
    printf("First 10 even numbers are:\n");
    for(int i = 0; i < 10; i++) {
        printf("%d ", evenNumbers[i]);
    }
    
    return 0;
}
