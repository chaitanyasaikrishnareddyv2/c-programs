# CDEVPROB354

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Countdown Timer

In this example, we use a **backward counter loop** with a `while` loop to simulate a countdown from 3 seconds to 1 second. After each second, the timer is decremented and the new value is printed. This example mimics a simple countdown timer for an event.

 **When executed, the code will show:** 

```
Countdown: 3 seconds left
Countdown: 2 seconds left
Countdown: 1 second left

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T12:41:02.529Z  

```c
#include <stdio.h>

int main() {
    int counter = 3;  // Initialize counter to 3 for a 3-second countdown

    // Backward counter loop using while loop
    while (counter >= 1) {
        printf("Countdown: %d second%s left\n", counter, (counter > 1) ? "s" : "");  // Print countdown
        counter--;  // Decrease the counter by 1
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB354)