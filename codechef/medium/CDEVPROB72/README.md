# CDEVPROB72

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Tracking Daily Calorie Intake in C

Write a program to calculate the total calories consumed in a day through three meals. Then subtract the calories burned during exercise to find the net calorie intake. Use the addition (`+`) and subtraction (`-`) operators, and display all values clearly.

 **Expected Output:** 

```
Total Calories Consumed: 1450
Calories Burned: 400
Net Calorie Intake: 1050

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T03:57:00.788Z  

```c_cpp
#include <stdio.h>  

int main() {
    // Declare and assign calories for three meals
    int breakfast = 350;  // Calories from breakfast
    int lunch = 600;      // Calories from lunch
    int dinner = 500;     // Calories from dinner

    // Declare and assign calories burned during exercise
    int burned = 400;     // Calories burned through physical activity

    // Calculate the total calories consumed
int tot = breakfast+lunch+dinner;
int net = tot-burned;

    // Calculate the net calorie intake after exercise
    

    // Print the total, burned, and net calorie values
printf("Total Calories Consumed: %d\n",tot);
printf("Calories Burned: %d\n",burned);
printf("Net Calorie Intake: %d",net);
    return 0;  
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB72)