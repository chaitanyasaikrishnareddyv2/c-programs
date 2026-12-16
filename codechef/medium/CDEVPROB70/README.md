# CDEVPROB70

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Performing Subtraction in C

In this example, we demonstrate how to define integers, perform a basic subtraction, store the result in a variable, and then print the output. The subtraction operator (`-`) is used to find the difference between two values.

 **When executed, the code will show:** 

```
Difference: 22

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T03:53:22.987Z  

```c_cpp
#include <stdio.h> 

int main() {
    // Declare and initialize two integer variables
    int number1 = 56;  // First number
    int number2 = 34;  // Second number

    // Subtract number2 from number1 and store the result in 'sum'
    int sum = number1 - number2;

    // Print the result using printf
    printf("Difference: %d", sum);  

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB70)