# CDEVPROB423

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Counting with Custom Steps

Fill in the missing part of the program that uses a for loop to count from 1 to 20, increasing by a step value entered by the user. The loop header is missing — complete it using the step variable.

### Sample 1:
Input
Output
```
7
```
```
1
8
15
```
### Sample 2:
Input
Output
```
4
```
```
1
5
9
13
17
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:44:50.825Z  

```c
#include <stdio.h>

int main() {
    int step;
    
    // Ask the user for the step value
    // printf("Enter the step value: ");
    scanf("%d", &step);

    // TODO: Complete the for loop to count from 1 to 20 using step
    for (int i = 1 ; i <= 20 ; i+=step) {
        printf("%d\n", i);
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB423)