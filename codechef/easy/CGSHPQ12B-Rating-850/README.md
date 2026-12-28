# CGSHPQ12B - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Square a number and observe pass by value

Write a C program with two functions:

- A function doubleValue that takes an integer parameter by value and doubles it.
- A function doubleReference that takes an integer parameter by reference (using pointers) and doubles it.

In main(), read an integer from the user, then call both functions and print the value before and after each call to observe the difference.

### Sample 1:
Input
Output
```
5
```
```
Initial value: 5
After doubleValue: 5
After doubleReference: 10
```
### Sample 2:
Input
Output
```
8
```
```
Initial value: 8
After doubleValue: 8
After doubleReference: 16
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T06:53:18.117Z  

```c
#include <stdio.h>

// Function that doubles value passed by value (does not change original)
void doubleValue(int n) {
   n*=2;
}

// Function that doubles value passed by reference using pointer (modifies original)
void doubleReference(int *n) {
    *n*=2;
}

int main() {
    int num;

    scanf("%d", &num);

    printf("Initial value: %d\n", num);

    doubleValue(num);  // Pass by value, original num not changed
    printf("After doubleValue: %d\n", num);

    doubleReference(&num);  // Pass by reference, original num changed
    printf("After doubleReference: %d\n", num);

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CGSHPQ12B)