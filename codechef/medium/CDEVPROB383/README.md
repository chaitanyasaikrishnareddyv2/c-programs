# CDEVPROB383

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Validating Withdrawal Amount

In this example, we demonstrate how to validate a user's withdrawal amount from a bank account, ensuring it is greater than 0 using a **while loop**.

### Sample 1:
Input
Output
```
100

```
```
Withdrawal of $100.00 successful!
 
```
### Sample 2:
Input
Output
```
-50
200
```
```
Invalid amount! Withdrawal must be greater than 0. Try again:
Withdrawal of $200.00 successful!

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T12:52:19.267Z  

```c
#include <stdio.h>

int main() {
    double withdrawal;  // Declare a variable to store the withdrawal amount

    // Prompt the user to enter the withdrawal amount
    scanf("%lf", &withdrawal);  // Read the initial input from the user

    // Input validation loop: keeps running until the withdrawal is greater than 0
    while (withdrawal <= 0) {  
        printf("Invalid amount! Withdrawal must be greater than 0. Try again: ");  // Inform the user of invalid input
        scanf("%lf", &withdrawal);  // Read user input again until it's valid
    }

    // Print the valid withdrawal amount
    printf("Withdrawal of $%.2lf successful!\n", withdrawal);

    return 0; 
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB383)