# CDEVPROB465

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Sum of Squares from 1 to n

Write a program that takes an integer input representing the upper limit (`n`) and calculates the **sum of squares** of all numbers from `1` to `n`. For each number in the range, its square is added to a running total, and the final sum is displayed.

 **Input:** 

- A single integer representing the upper limit of the series.

Run the code, enter different values, and observe how the sum of squares increases with larger input.

### Sample 1:
Input
Output
```
10
```
```
The sum of squares from 1 to 10 is: 385
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:26:13.275Z  

```c
#include <stdio.h>

int main() {
    int n, sum = 0;

    // Ask the user to enter the range (ending number)
    scanf("%d", &n);

    // Loop from 1 to n and add squares
    // Write Your Code
     for (int i = 1 ; i <= n ; i++)
     {
         sum+=i*i;
     }
    // Print the result
    printf("The sum of squares from 1 to %d is: %d\n", n, sum);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB465)