# CDEVPROB356

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Counting Down Odd Numbers

Write a C program that takes an integer input `n` from the user and counts down from `n` to `1`, only printing odd numbers. Use a `while` loop to implement the countdown, and an `if` statement to check if the number is odd.

 **Input:** 

- Enter a number to start the countdown.
### Sample 1:
Input
Output
```
7
```
```
7
5
3
1
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T05:51:56.608Z  

```c
#include <stdio.h>

int main() {
    int n;

    // Get user input
    scanf("%d", &n);

    // Write your code here
     while (n>=1)
     {
         if (n%2!=0)
         {
             printf("%d\n",n);
         }     
         n--;
     }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB356)