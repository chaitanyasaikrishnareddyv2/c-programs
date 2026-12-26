# AQSCOK11

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Compare Student Grades Arrays

In this task, we compare a predefined array with an array entered by the user using `memcmp()`. Both arrays have the same size, and the program will take user input for the second array to compare it with the predefined array.

Complete the code to get the expected output:

### Sample 1:
Input
Output
```
85
90
78
92
88
```
```
The grade arrays are identical
```
### Sample 2:
Input
Output
```
95
60
58
52
28
```
```
The grade arrays are different
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T13:26:35.341Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    // Predefined array of student grades
    int grades1[5] = {85, 90, 78, 92, 88};

    // Array to store user-inputted grades
    int grades2[5];

    // Input elements for the user array
    for (int i = 0; i < 5; i++) {
        scanf("%d", &grades2[i]); 
    }

    // Compare both arrays using memcmp here
    // memcmp returns 0 if all elements (bytes) are identical
    if (memcmp(grades1,grades2,sizeof(grades1)) == 0) {
        printf("The grade arrays are identical\n");
    } else {
        printf("The grade arrays are different\n");
    }

    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/AQSCOK11)