# CDEVPROB296

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Loan Eligibility Check

In this example, we demonstrate how to use an **if-else statement** with the logical **`&&` (AND) operator** to check if a person is eligible for a loan based on multiple conditions. This method helps in understanding how multiple conditions can be checked using `AND` in C.

A bank has a rule that a person is eligible for a loan if:

- The person’s **credit score is greater than 700**, **AND** 
- The person’s **annual income is greater than $50,000**.

 **Expected Output:** 

```
You are eligible for the loan.
Loan eligibility check completed.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T06:58:02.918Z  

```c
#include <stdio.h>

int main() {
    int creditScore = 750;     // Credit score of the person
    int annualIncome = 60000;  // Annual income of the person in dollars

    // Check if the person is eligible for the loan using AND (&&) condition
    if (creditScore > 700 && annualIncome > 50000) {
        printf("You are eligible for the loan.\n");
    } else {
        printf("You are not eligible for the loan.\n");
    }

    // Final message after checking
    printf("Loan eligibility check completed.\n");

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB296)