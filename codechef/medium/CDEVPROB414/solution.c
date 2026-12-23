#include <stdio.h> 

int main() {
    int n;  // Variable to store user input

    
    // Read user input
    scanf("%d",&n);
    
    for (int i = 1; i<=n; i++) {
        // Check if the current number is even
        if (i%2 == 0) {
            printf("Even number: %d\n", i);
        } else {
            printf("Odd number: %d\n", i);
        }
    }

    return 0;  
}
