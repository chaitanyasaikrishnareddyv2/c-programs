#include <stdio.h>

int main() {
    int guess;
    int secret = 3;  

    while (1) {  
        scanf("%d", &guess);

        if (guess == secret) {
            printf("Congratulations! You guessed it!\n");
            break;  // Fill in the missing statement
        } else {
            printf("Try again.\n");
        }
    }

    return 0;
}