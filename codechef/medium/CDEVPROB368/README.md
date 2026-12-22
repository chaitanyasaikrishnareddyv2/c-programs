# CDEVPROB368

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Runner Meet Simulation

In this example, we demonstrate how to use two variables inside a while loop to simulate a race between two runners starting from opposite ends of a track. One runner moves forward while the other moves backward, and we display their positions until they meet or cross.

 **When executed the code will show:** 

```
Runner A at: 0, Runner B at: 10
Runner A at: 1, Runner B at: 9
Runner A at: 2, Runner B at: 8
Runner A at: 3, Runner B at: 7
Runner A at: 4, Runner B at: 6
Runner A at: 5, Runner B at: 5

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T06:27:50.829Z  

```c
#include <stdio.h>

int main() {
    int runnerA = 0;   // Runner A starts from position 0
    int runnerB = 10;  // Runner B starts from position 10

    // Continue while Runner A is behind or at the same position as Runner B
    while (runnerA <= runnerB) {
        printf("Runner A at: %d, Runner B at: %d\n", runnerA, runnerB);

        runnerA += 1;  // Runner A moves forward
        runnerB -= 1;  // Runner B moves backward
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB368)