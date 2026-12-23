#include <stdio.h>

int main() {
    int rows; // Total number of rows
    int num = 2;  // Start with the first even number

    // Ask the user to enter the number of rows
    scanf("%d", &rows);

    // Outer loop for each row
    // Write Your Code
    for (int i = 1 ; i<=rows ; i++)
    {
        for (int j = 1 ; j<=i ; j++)
        {
            printf("%d ",num);
            num+=2;
        }
        printf("\n");
    }
    return 0;
}