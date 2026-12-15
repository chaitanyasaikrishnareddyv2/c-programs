# CDEVPROB42

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Implicit Type Conversion in C

Perform the type implicit conversion from short to double and fill in the blank.

```
#include <stdio.h>

int main() {
    short s = -434;  // Declare and initialize a short variable
    ______________;  // Implicit conversion from short to double

    printf("Short value: %d\n", s);
    printf("Converted Double value: %d", d);

    return 0;
}

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T07:49:43.655Z  

```cpp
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