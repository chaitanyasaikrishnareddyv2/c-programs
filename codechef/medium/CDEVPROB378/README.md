# CDEVPROB378

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Skipping Multiples of 3 in While Loop

In this example, we demonstrate how to use a while loop with continue to iterate through numbers from 1 to n, while skipping multiples of 3.

### Sample 1:
Input
Output
```
10
```
```
1 2 4 5 7 8 10 
```
### Sample 2:
Input
Output
```
20
```
```
1 2 4 5 7 8 10 11 13 14 16 17 19 20 
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T07:06:59.220Z  

```c
#include <stdio.h>

int main() {
    int num = 1, n;

    // Prompt the user for the upper limit
   // printf("Enter the upper limit (n): ");
    scanf("%d", &n);

    // Set up the while loop to iterate from 1 to n
    while (num <= n) {
        // If num is divisible by 3, skip this iteration
        if (num % 3 == 0) {
            num++;  // Increment num before continuing to the next iteration
            continue;  // Skip printing multiples of 3
        }

        // Print the number if it's not divisible by 3
        printf("%d ", num);

        // Increment num to check the next number
        num++;
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB378)