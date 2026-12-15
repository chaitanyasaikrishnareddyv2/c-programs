# CDEVPROB42

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:49:32.262Z  

```c_cpp
#include <stdio.h>

int main() {
    // Declare and initialize a character variable
    char letter = 'A';

    // Implicit type conversion to int
    int asciiValue = letter;

    // Output the values
    printf("Character: %c\n", letter); // The char 'A' is automatically converted to its ASCII integer value (65)
    
    printf("Converted to ASCII (int): %d", asciiValue);

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB42)