# CDEVPROB373

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Exiting a Loop on User Input with Break

In this example, we demonstrate how to use a while loop with a break statement to allow the user to enter numbers. The loop will exit immediately when the user enters a negative number.

### Sample 1:
Input
Output
```
12
-4
```
```
You entered: 12
Negative number entered, exiting the loop.
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T06:46:22.559Z  

```c
#include <stdio.h>

int main() {
    int num;

    // Keep asking the user to enter a number
    while (1) {  // Infinite loop, will exit on user input
      //  printf("Enter a number (negative to exit): ");
        scanf("%d", &num);  // Take user input

        if (num < 0) {
            printf("Negative number entered, exiting the loop.\n");
            break;  // Exit the loop if the number is negative
        }

        printf("You entered: %d\n", num);  // Print the entered number
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB373)