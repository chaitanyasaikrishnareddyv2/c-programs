# CDEVPROB375

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Find the Next Number Divisible by 3

Write a C program that takes an integer n as input and finds the first number greater than n that is divisible by 3, exiting the loop with a break statement once found.

 **Steps to complete:** 

- Initialize `num` to `n + 1` to start checking numbers after `n`.
- Use a `while` loop to test each number.
- For each number, check if `num % 3 == 0`.
- If true, print the number and use `break` to exit the loop. If false, increment `num` and continue.
### Sample 1:
Input
Output
```
25
```
```
The first number greater than 25 divisible by 3 is: 27
```
### Sample 2:
Input
Output
```
-12
```
```
The first number greater than -12 divisible by 3 is: -9
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T07:00:59.776Z  

```c
#include <stdio.h>

int main() {
    int n, num ;

  // printf("Enter a number: ");
    scanf("%d", &n);
     num = n+1;
  // write your code here
    while (1)
    {
        if (num%3 == 0)
        {
            printf("The first number greater than %d divisible by 3 is: %d",n,num);
            break;
        }
        num++;
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB375)