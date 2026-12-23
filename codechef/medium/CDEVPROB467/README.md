# CDEVPROB467

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Counting Down from 10

In this example, we use a do-while loop to count down from 10 to 1. The loop runs at least once, even though the condition is checked after the first iteration.

 **When executed, the code will show:** 

```
10
9
8
7
6
5
4
3
2
1

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:33:49.616Z  

```c
#include <stdio.h>

int main() {
    int i = 10;  // Start counting down from 10

    // Do-while loop to print numbers from 10 to 1
    do {
        printf("%d\n", i);  // Print the current value of i
        i--;  // Decrement i
    } while (i > 0);  // Continue while i is greater than 0

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB467)