# CDEVPROB429

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### User-Controlled Countdown with Abort Check

Write a program to count down from `60` to `0` using a user-defined step. Use a `for` loop with a negative step value and print the timer message. When the countdown reaches `0` seconds or below, print the desired abortion message.

### Sample 1:
Input
Output
```
10
```
```
T-minus 60 seconds
T-minus 50 seconds
T-minus 40 seconds
T-minus 30 seconds
T-minus 20 seconds
T-minus 10 seconds
T-minus 0 seconds
Launch aborted!
```
### Sample 2:
Input
Output
```
20
```
```
T-minus 60 seconds
T-minus 40 seconds
T-minus 20 seconds
T-minus 0 seconds
Launch aborted!
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:29:04.640Z  

```c
#include <stdio.h>

int main() {
    int step;
    int start = 60, end = 0;

    scanf("%d",&step);
    // Take user input of step
    

    // Count down from 60 to 0 using the step
    for (start;start>=end;start-=step) {
        
        // Print the countdown message 
        printf("T-minus %d seconds\n", start);
        

        
    }
    // Stop countdown at 0 or below
    if (start <=0) {
        printf("Launch aborted!\n");
    }

    return 0;  
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB429)