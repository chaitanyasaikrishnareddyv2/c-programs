# CDEVPROB418

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Identify Start and End in a Complex Range

Fill in the missing parts of the program that uses a for loop to print page numbers from 21 to 25, using start and end variables. You need to complete both the variable initialization and the for loop header.

 **Expected output:** 

```
Page: 21
Page: 22
Page: 23
Page: 24
Page: 25

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:26:40.561Z  

```c
#include <stdio.h>

int main() {
    int start = 21 , end = 25 ;  // Define start and end page numbers

    // TODO: Complete the for loop to print pages from start to end
    for (int page = start ; page <= end ; page++) {
        printf("Page: %d\n", page);
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB418)