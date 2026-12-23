#include <stdio.h>

int main() {
    int exitNum;
   // printf("Enter a number to exit the loop at: ");
    scanf("%d", &exitNum);

    // TODO: Complete the for loop to stop when i equals exitNum
    for (int i = 1; i <= 10; i++) {
        // Add condition to break here
        if (i == exitNum)
        {
            break;
        }
        printf("%d\n", i);
    }

    return 0;
}
