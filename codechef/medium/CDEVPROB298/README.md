# CDEVPROB298

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Check eligibility for a loan

Write a program to determine if a person is eligible for a loan. A person is eligible if they meet the following conditions:

- They are at least 18 years old.
- Their annual income is greater than or equal to $30,000.
- They have been employed for at least 2 years.

The program should check these conditions using the **logical AND operator (&&)** and store the result as a **boolean value (`_Bool`)** representing eligibility.

 **Input:** 

- An integer for age, a float for annual income, and an integer for years employed.
### Sample 1:
Input
Output
```
25
35000.50
3

```
```
Eligible for loan.
Loan processing started.

```
### Sample 2:
Input
Output
```
17
22000.75
1

```
```
Not eligible for loan.
Loan processing not started.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T07:10:38.330Z  

```c
#include <stdio.h>

int main() {
    int age;
    float annual_income;
    int years_employed;
    _Bool is_eligible;  // Declare a boolean variable to store loan eligibility
    
    // Input the user's age, income, and years employed
    scanf("%d",&age);
    scanf("%f",&annual_income);
    scanf("%d",&years_employed);
    
    // Check if all conditions are met using logical AND (&&) and store the result in _Bool
    is_eligible = age>=18 && years_employed>=2 && annual_income>=30000;
    
    
    if (is_eligible) {
        printf("Eligible for loan.\n");
        printf("Loan processing started.\n");
    } else {
        printf("Not eligible for loan.\n");
        printf("Loan processing not started.\n");
    }
    
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB298)