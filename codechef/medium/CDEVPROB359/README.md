# CDEVPROB359

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Step Increment in while Loop

In this example, we demonstrate how to use a step increment inside a while loop, where the step increment is based on a value entered by the user. The loop will increment a variable by the specified step value in each iteration and print the value of the variable.

### Sample 1:
Input
Output
```
4
```
```
0
4
8
12
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T05:52:38.393Z  

```c
#include <stdio.h>

int main() {
    int i = 0;  // Initialize the loop variable
    int step;   // Declare variable for step input

    // Ask the user to input the step increment value
  //  printf("Enter the step increment value: ");
    scanf("%d", &step);  // Read user input for step value

    // Step increment in a while loop
    while (i <= 15) {  // Loop condition (runs until i is greater than 15)
        printf("%d\n", i);  // Print the current value of i
        i += step;  // Increment i by user-defined step value
    }

    return 0;  
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB359)