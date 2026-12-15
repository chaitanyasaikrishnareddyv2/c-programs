# CDEVPROB57 - Rating 620

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Library Book Count Tracker

A school library tracks the number of books using a global variable. After receiving new stock, the total count of number of books increases.

Your task is to:

- Declare a global variable and initialize it to 850.
- Update the value of the variable to 870.

 **Expected Output:** 

```
Books available before update: 850
Books available after update: 870

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:09:06.919Z  

```c_cpp
#include <stdio.h>

// Declare the global variable for book count here
 int ba = 850;
int main() {
    // Write your code here
printf("Books available before update: %d\n",ba);
ba = 870;
printf("Books available after update: %d",ba);
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB57)