# LCAS79 - Rating 650

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Day Of The Week

Write a C program that takes an integer representing the day of the week (1 to 7) as input and prints the corresponding day's name. If the given integer is any number other than 1 to 7 - then you need to output 'Invalid day number'.

Use a switch statement to implement this.

Check the sample input / output below to for further clarity.

### Sample 1:
Input
Output
```
2
```
```
Tuesday
```
### Sample 2:
Input
Output
```
7
```
```
Sunday
```
### Sample 3:
Input
Output
```
10
```
```
Invalid day number
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-29T15:41:58.350Z  

```c
#include <stdio.h>

int main() {
    int day;
    scanf("%d", &day);

    // Print the day of the week using a switch statement
    switch (day) {
        // Update your code below this line
        case 1:
        printf("Monday");
        break;
        case 2:
        printf("Tuesday");
        break;
        case 3:
        printf("Wednesday");
        break;
        case 4:
        printf("Thursday");
        break;
        case 5:
        printf("Friday");
        break;
        case 6:
        printf("Saturday");
        break;
        case 7:
        printf("Sunday");
        break;
        default:
        printf("Invalid day number");
        break;



    }

    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/LCAS79)