# CDEVPROB52 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Guess the output

What will be the output of the following C code?

```
#include <stdio.h>

int main() {
    int x = 5;

    {
        int x = 10;  // Block-level variable shadows outer x
        printf("Inner block x: %d\n", x);
    }

    printf("Outer block x: %d\n", x);

    return 0;
}

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:02:00.725Z  

```cpp
#include <stdio.h>

int main() {
    // Starting the main block

    {
        // This block represents a temperature check in the room
        int temperature = 26;  // Block-level variable
        printf("Inside block: Temperature is %d degrees.", temperature);
    }

    // The variable 'temperature' is not accessible here
    // This will cause a compile error — comment it out to get the correct result.

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB52)