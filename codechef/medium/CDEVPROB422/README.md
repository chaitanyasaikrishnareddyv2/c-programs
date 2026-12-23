# CDEVPROB422

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Printing Odd Numbers in a Range with Step

In this example, we demonstrate how to use a for loop in C to print all odd numbers between 1 and 20, where the loop steps by 2 in each iteration.

 **When executed, the code will show:** 

```
1
3
5
7
9
11
13
15
17
19

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:42:19.672Z  

```c
#include <stdio.h>

int main() {
    // Loop to print all odd numbers from 1 to 20
    for (int i = 1; i <= 20; i += 2) {  // Starting at 1, increment by 2
        printf("%d\n", i);  // Print the current value of i
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB422)