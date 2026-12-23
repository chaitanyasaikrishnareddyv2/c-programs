#include <stdio.h>

int main() {
    int times;          // How many times to repeat
    int num = 2;        // Start with 2
    int result;         // To hold current result
    int sum = 0;        // To store the total sum

    // Ask the user how many times to repeat
    scanf("%d", &times);

    // Repeat the squaring process
    // Write Your Code
    for (int i = 1 ; i<=times ; i++)
    {
        printf("%d * %d = %d\n",num,num,num*num);
        num*=num;
        sum+=num;
    }
    // Print the total sum at the end
    printf("Sum of all results: %d\n", sum);

    return 0;
}