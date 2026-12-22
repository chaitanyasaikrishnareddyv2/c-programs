# CDEVPROB374

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Break Statement in a Quiz Game

A program is designed to guess a secret number between 1 and 5. It keeps asking the user for a guess. If the guess is correct, it should print a congratulatory message and exit the loop using break. Otherwise, it should prompt again.

Fill in the missing break statement to stop the loop when the correct number is guessed.

### Sample 1:
Input
Output
```
4
5
3
```
```
Try again.
Try again.
Congratulations! You guessed it!
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T06:47:45.249Z  

```c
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
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB374)