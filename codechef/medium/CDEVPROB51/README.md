# CDEVPROB51

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Tracking Temperature in a Room

In this example, we demonstrate how a variable declared inside a block exists only within that block. We simulate checking the room temperature within a specific block of code.

 **Comment the line of code that will cause an error** 

 **When executed, the code will display:** 

```
Inside block: Temperature is 26 degrees.

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:01:29.906Z  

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

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB51)