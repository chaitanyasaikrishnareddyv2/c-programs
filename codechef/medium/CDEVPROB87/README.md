# CDEVPROB87

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Splitting a Restaurant Bill

Write a program to calculate the amount each person should pay after adding a tip to the total restaurant bill.

 **Steps to Complete:** 

- Add the tip amount to the base bill to get the total bill.
- Divide the total bill by the number of friends to get the individual share.
- Print the total bill and amount each person should pay, formatted to two decimal places.

 **Expected Output:** 

```
Total Bill: INR 1100.00
Each Person Pays: INR 220.00

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T04:19:43.037Z  

```c_cpp
#include <stdio.h>

int main() {
    // Declare the base bill amount and tip amount
    double billAmount = 1000.0;  // in INR
    double tip = 100.0;

    int friends = 5; // Number of friends sharing the bill

    // Write Your Code
      double tot = billAmount+tip;
      double each = tot/friends;
    // Print the amount
    printf("Total Bill: INR %.2f\n", tot);
    printf("Each Person Pays: INR %.2f\n", each);
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB87)