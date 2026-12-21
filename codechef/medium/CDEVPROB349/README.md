# CDEVPROB349

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Countdown to a deadline

In this example, we demonstrate a countdown to a deadline, starting from a user-defined day and counting up to day 10 using a forward counter loop. The program asks the user for the starting day and then prints how many days are left until the deadline.

### Sample 1:
Input
Output
```
5
```
```
Day 5: 6 days left until deadline
Day 6: 5 days left until deadline
Day 7: 4 days left until deadline
Day 8: 3 days left until deadline
Day 9: 2 days left until deadline
Day 10: 1 days left until deadline
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T12:36:45.920Z  

```c
#include <stdio.h>

int main() {
    int day;  // Declare day to store the user input

    // Prompt the user to input the starting day
   // printf("Enter the starting day (1-10): ");
    scanf("%d", &day);  // Take user input for the starting day

    // Forward counter loop using a while loop to count from the input day to 10
    while (day <= 10) {
        printf("Day %d: %d days left until deadline\n", day, 11 - day);
        day++;  // Increment day by 1
    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB349)