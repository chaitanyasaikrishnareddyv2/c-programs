# CDEVPROB464

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Odd Series Summation

In this example, we use a `for` loop to calculate the sum of odd numbers from `1` to `10`. The loop adds each odd number to a running total, and the final sum is displayed using `printf()`.

 **When executed, the code will show:** 

```
The sum of odd numbers from 1 to 10 is 25

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:24:10.333Z  

```c
#include <stdio.h>

int main() {
    int n = 10;     // Upper limit of the series
    int sum = 0;    // Variable to store the sum

    // Loop to print and calculate the sum of odd number from 1-10
    for (int i = 1; i <= n; i+=2) {
        sum += i;  // Add current number to sum
    }

    // Print the final sum
    printf("The sum of odd numbers from 1 to 10 is %d\n", sum);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB464)