# CDEVPROB471

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Input Validation using do-while

In this example, we demonstrate how to use input validation using do-while to repeatedly prompt the user until a valid age (between 1 and 120) is entered.

### Sample 1:
Input
Output
```
-98
0
77
```
```
Age successfully entered: 77
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T13:05:12.406Z  

```c
#include <stdio.h>

int main() {
    int age;

    // Do-while loop for age input validation
    do {
       // printf("Enter your age (1-120): ");  // Prompt for age
        scanf("%d", &age);  // Read user input
    } while (age < 1 || age > 120);  // Repeat if age is not within valid range

    printf("Age successfully entered: %d\n", age);  // Print a success message with the entered age

    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB471)