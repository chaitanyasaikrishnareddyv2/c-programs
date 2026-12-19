# CDEVPROB291

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Age and Discount Eligibility

In this example, we demonstrate how to use an **if-else statement** with the **`>=` (Greater Than or Equal)** and **`<=` (Less Than or Equal)** operators to determine if a person is eligible for a senior citizen discount. This method helps in understanding how to compare values using **Greater Than or Equal** and **Less Than or Equal** operators in C.

A store offers a **senior citizen discount** if:

- The person’s **age is greater than or equal to 60**, **AND** 
- The person’s **total purchase amount is less than or equal to $100**.

 **Expected Output:** 

```
You are eligible for the senior citizen discount.
Discount eligibility check completed.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T06:45:14.097Z  

```c
#include <stdio.h>

int main() {
    int age = 65;          // Age of the person
    float totalPurchase = 85.50;  // Total purchase amount in dollars

    // Check if the person is eligible for the senior citizen discount
    if (age >= 60 && totalPurchase <= 100) {
        printf("You are eligible for the senior citizen discount.\n");
    } else {
        printf("You are not eligible for the senior citizen discount.\n");
    }

    // Final message after checking
    printf("Discount eligibility check completed.\n");

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB291)