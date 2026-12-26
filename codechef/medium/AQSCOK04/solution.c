#include <stdio.h>

int main() {
    // An array of integers 
    int numbers[9] = {-5, 12, 0, -3, 8, 7, -9, 4, 15};

    // Variables to keep track of count of positives and negatives
    int positive_count = 0;
    int negative_count = 0;

    // Loop through the array to check each number here
    for (int i = 0 ; i < 9 ; i++)
    {
        if (numbers[i] > 0)
        {
            positive_count++;
        }
        else
        {
            negative_count++;
        }
    }
    
    // Print the final counts
    printf("Number of positive numbers: %d\n", positive_count);
    printf("Number of negative numbers: %d\n", negative_count-1);

    return 0; 
}