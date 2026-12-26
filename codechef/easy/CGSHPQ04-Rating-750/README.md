# CGSHPQ04 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Print Numbers from 1 to N Using a Void Function

Write a C program that uses a void function to read a number `N` from the user. The function should check if `N` is positive. If `N` is not positive, it should print `Invalid Input`. If `N` is positive, the function should print all numbers from `1` to `N` using a for loop.

### Sample 1:
Input
Output
```
5
```
```
1
2
3
4
5

```
### Sample 2:
Input
Output
```
-7

```
```
Invalid Input

```
### Sample 3:
Input
Output
```
0
```
```
Invalid Input

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T05:57:26.120Z  

```c
#include <stdio.h>

// Function declaration
void printNumbers();

int main() {
    // Call the void function
    printNumbers();
    return 0;
}

// Function definition
void printNumbers() {
    
    int n;
    scanf("%d", &n);

    if (n<0) {
        printf("Invalid Input\n");
    } else {
        
        // Print numbers here using a loop
        for (int i = 1 ; i<=n ; i++)
        {
            printf("%d\n",i);
        }
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CGSHPQ04)