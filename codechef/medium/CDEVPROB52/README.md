# CDEVPROB52

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:01:33.258Z  

```c_cpp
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