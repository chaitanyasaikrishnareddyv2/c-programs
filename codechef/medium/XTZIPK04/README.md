# XTZIPK04

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:29:36.679Z  

```c_cpp
#include <stdio.h>

int case_id = 10;

int main() {
  
    printf("At headquarters, Case ID is: %d\n", case_id);

    printf("Entering secure room...\n");
    {
        // 1. Declare a local variable 'clue' INSIDE this block with a value of 20.
        int clue = 20;

        // 2. Print BOTH the global 'case_id' and the local 'clue' from inside the block.
        printf("Inside room, Case ID is: %d\n",case_id);
        printf("Inside room, Clue is: %d\n",clue);
        
    }
    printf("...Left secure room.\n");

    // 3. Print the global 'case_id' again to show it's still accessible.
        printf("Back at headquarters, Case ID is: %d\n",case_id);


    // 4. Declare a new local variable 'lead_id' in the main function's scope with a value of 30 and print it.
   int lead_id = 30;
   printf("A new lead at headquarters, Lead ID: %d",lead_id);


    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/XTZIPK04)