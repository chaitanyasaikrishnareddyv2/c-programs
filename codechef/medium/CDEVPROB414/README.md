# CDEVPROB414

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Print Multiples of a Number in a Range

Write a C program that takes a number n from the user and prints all numbers from 1 to n. For each number, use an if-else condition to check whether it is even or odd.

 **Steps to Complete:** 

- Declare an integer variable `n` and take the user input using `scanf`.
- Use a `for` loop to iterate from `1` to `n`.
- Use `if-else` to check if each number is even or odd.
- Print, "`Even number:`" or "`Odd number:`" accordingly.
### Sample 1:
Input
Output
```
5
```
```
Odd number: 1
Even number: 2
Odd number: 3
Even number: 4
Odd number: 5
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:20:55.166Z  

```c
#include <stdio.h> 

int main() {
    int n;  // Variable to store user input

    
    // Read user input
    scanf("%d",&n);
    
    for (int i = 1; i<=n; i++) {
        // Check if the current number is even
        if (i%2 == 0) {
            printf("Even number: %d\n", i);
        } else {
            printf("Odd number: %d\n", i);
        }
    }

    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB414)