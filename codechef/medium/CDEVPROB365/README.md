# CDEVPROB365

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Milestone Tracker

Write a C program that takes two integers, `M` (starting task number) and `N` (ending task number), and counts down from `M` to `N` using a step decrement of `2`. For every task number divisible by `4`, print **"Task Milestone!"** followed by the task number.

 **Steps to complete:** 

- Use a `while` loop to count down from `M` to `N`.
- Inside the loop:
- If the `currentTask` is divisible by `4`, print `Task Milestone!` followed by the task number.
- Else, print the current task number.
- Decrement `currentTask` by `2` after each iteration to move to the next task.
### Sample 1:
Input
Output
```
10
4
```
```
Task #10
Task Milestone! Task #8
Task #6
Task Milestone! Task #4
```
### Sample 2:
Input
Output
```
40
25
```
```
Task Milestone! Task #40
Task #38
Task Milestone! Task #36
Task #34
Task Milestone! Task #32
Task #30
Task Milestone! Task #28
Task #26
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T06:24:14.985Z  

```c
#include <stdio.h>

int main() {
    int M, N, currentTask;

    // Taking user input for the starting and ending task numbers
    // printf("Enter the starting task number (M): ");
    scanf("%d", &M);
    // printf("Enter the ending task number (N): ");
    scanf("%d", &N);

    currentTask = M;  // Initialize currentTask with M

    // While loop to count down from M to N with step decrement of 2
    while (currentTask>=N) {
        // Check if the current task number is divisible by 4
        if (currentTask%4 == 0) {
            printf("Task Milestone! Task #%d\n", currentTask);
        } else {
            printf("Task #%d\n", currentTask);
        }

        // Step decrement: decrement currentTask by 2  
        currentTask-=2;
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB365)