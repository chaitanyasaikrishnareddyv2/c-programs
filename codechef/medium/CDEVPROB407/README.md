# CDEVPROB407

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Counting Letters in a String

In this example, we demonstrate how to use a **while loop** to count the total number of **digits** (0-9) in a string. The program iterates through each character of the string and counts how many digits are present.

 **Expected Output:** 

```
Total digits: 4

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:03:25.356Z  

```c
#include <stdio.h>

int main() {
    char text[] = "C0d3 C0d1ng";  // Input string
    int i = 0;  // Index for while loop
    int digitCount = 0;  // Counter for digits

    // Loop through each character of the string
    while (text[i] != '\0') {  // Continue until null terminator
        // Check if the character is a digit
        if (text[i] >= '0' && text[i] <= '9') {
            digitCount++;  // Increment digit counter
        }
        i++;  // Move to the next character
    }

    // Print the total count of digits
    printf("Total digits: %d\n", digitCount);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB407)