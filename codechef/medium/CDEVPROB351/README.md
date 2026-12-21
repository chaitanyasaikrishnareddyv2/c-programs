# CDEVPROB351

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Stair Climber with Checkpoints

Write a C program that takes the total number of stairs from the user and simulates climbing them one by one. For every stair, it displays the stair number. If the stair number is divisible by 3, it also displays a special message.

 **Steps to complete:** 

- Take user input for the number of stairs.
- Use a `while` loop that runs until the limit is reached. Inside the loop:
- Print the stair number and increment the stair by `1` after each iteration.
- If the stair is divisible by `3`, print `Checkpoint reached!`.
### Sample 1:
Input
Output
```
3
```
```
Climbed stair number: 1
Climbed stair number: 2
Climbed stair number: 3
Checkpoint reached!
```
### Sample 2:
Input
Output
```
7
```
```
Climbed stair number: 1
Climbed stair number: 2
Climbed stair number: 3
Checkpoint reached!
Climbed stair number: 4
Climbed stair number: 5
Climbed stair number: 6
Checkpoint reached!
Climbed stair number: 7
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T12:40:42.119Z  

```c
#include <stdio.h>

int main() {
    int n;
    int stair = 1;  // Start from stair number 1

    // Ask the user for the total number of stairs
    scanf("%d",&n);

    // Count stairs using a while loop
    while (stair<=n) {
        printf("Climbed stair number: %d\n", stair);

        // Print checkpoint message for every 3rd stair
        if (stair%3==0) {
            printf("Checkpoint reached!\n");
        }

         stair++;// Increment stair counter
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB351)