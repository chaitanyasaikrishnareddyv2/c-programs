# CDEVPROB393

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Finding the First Multiple of 3 Greater Than 10

In this example, we demonstrate how to use a flag-controlled loop to find the first multiple of **3** greater than **10**. The loop continues running until such a number is found.

 **When executed, the code will show:** :

```
Checking: 11
Checking: 12
First multiple of 3 greater than 10 found: 12

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T13:59:10.598Z  

```c
#include <stdio.h>
#include <stdbool.h>

int main() {
    bool flag = true;  // Initialize the flag as true
    int number = 11;   // Start checking from number 11

    // Flag-controlled loop: runs as long as the flag is true
    while (flag) {
        printf("Checking: %d\n", number);

        // Check if the number is a multiple of 3
        if (number % 3 == 0) {
            flag = false;  // Set flag to false to exit the loop once a multiple of 3 is found
            printf("First multiple of 3 greater than 10 found: %d\n", number);
        } else {
            number++;  // Increment the number and check the next one
        }
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB393)