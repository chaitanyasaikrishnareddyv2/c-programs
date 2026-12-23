# CDEVPROB427

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Printing Parking Slot Numbers in Reverse

In this example, we demonstrate how to use a for loop in C to print parking slot numbers in reverse, starting from 50 down to 40. The loop uses a negative step of 2 to simulate checking every alternate slot in reverse.

 **When executed, the code will show:** 

```
Slot: 50
Slot: 48
Slot: 46
Slot: 44
Slot: 42
Slot: 40

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:08:03.376Z  

```c
#include <stdio.h>  // Include standard input-output header

int main() {
    // Print parking slots from 50 down to 40, skipping every other slot
    for (int slot = 50; slot >= 40; slot -= 2) {
        printf("Slot: %d\n", slot);  // Print current slot number
    }
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB427)