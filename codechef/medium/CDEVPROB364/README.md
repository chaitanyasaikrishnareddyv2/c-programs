# CDEVPROB364

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Rocket Countdown

In this example, we demonstrate how to use a step decrement loop with a while loop in C to simulate a rocket launch countdown. The user provides the starting time in seconds, and the program decrements the time by 5 seconds on each iteration until liftoff.

### Sample 1:
Input
Output
```
40
```
```
T-minus 40 seconds
T-minus 35 seconds
T-minus 30 seconds
T-minus 25 seconds
T-minus 20 seconds
T-minus 15 seconds
T-minus 10 seconds
T-minus 5 seconds
T-minus 0 seconds
Liftoff!
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T06:17:42.587Z  

```c
#include <stdio.h>

int main() {
    int seconds;

    // Take user input for countdown start time
   // printf("Enter countdown start time (in seconds): ");
    scanf("%d", &seconds);

    // Countdown continues until time reaches 0
    while (seconds >= 0) {
        printf("T-minus %d seconds\n", seconds);  // Display countdown
        seconds -= 5;  // Decrease by 5 seconds
    }

    printf("Liftoff!\n");  // Final message after countdown
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB364)