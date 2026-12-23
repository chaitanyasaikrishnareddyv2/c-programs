# CDEVPROB417

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Printing Student Roll Numbers

In this example, we demonstrate how to use a for loop in C to print student roll numbers within a specified range. The program starts at the user-defined starting roll number and continues until the user-defined ending roll number, increasing by 1 in each iteration.

### Sample 1:
Input
Output
```
225
230
```
```
Roll Number: 225
Roll Number: 226
Roll Number: 227
Roll Number: 228
Roll Number: 229
Roll Number: 230
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:23:39.215Z  

```c
#include <stdio.h>

int main() {
    int start, end;  // Declare variables for start and end roll numbers

    // Take user input for start and end roll numbers
    // printf("Enter the starting roll number: ");
    scanf("%d", &start);
    // printf("Enter the ending roll number: ");
    scanf("%d", &end);

    //  Use a for loop to iterate from start to end roll numbers
    for (int roll = start; roll <= end; roll++) {  // Loop from start to end
        printf("Roll Number: %d\n", roll);  // Display each roll number
    }

    return 0;
}


```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB417)