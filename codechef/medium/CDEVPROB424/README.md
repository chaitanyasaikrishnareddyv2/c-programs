# CDEVPROB424

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Scheduled Announcements During an Event

During a 30-minute event, a school schedules announcements at fixed time intervals. Write a C program that takes the interval as input and prints each announcement time using a for loop.

 **Steps to Complete:** 

- Declare variables: `step`, `start` = `0`, `end` = `30`.
- Take user input for `step` using `scanf`.
- Use a `for` loop to iterate from `start` to `end` in steps of the given interval.
### Sample 1:
Input
Output
```
5
```
```
Announcement at minute: 0
Announcement at minute: 5
Announcement at minute: 10
Announcement at minute: 15
Announcement at minute: 20
Announcement at minute: 25
Announcement at minute: 30
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T10:07:09.315Z  

```c
#include <stdio.h>

int main() {
    int step;
    int start = 0, end = 30;

    // Take input of announcement interval
    scanf("%d",&step);

    // Loop from start to end using the given step
    for (start;start<=end;start+=step) {
        
            printf("Announcement at minute: %d\n", start);

    }

    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB424)