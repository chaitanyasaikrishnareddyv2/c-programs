# CDEVPROB385

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Validate Temperature Within Valid Range

A program that ensures the user enters a valid temperature between **-30** and **50** degrees Celsius. The program will keep asking for input until a valid temperature is entered.

 **Input Format:** The input will be a single integer or floating-point value representing the temperature in **degrees Celsius**.

 **Steps to Complete:** 

- Use a **while loop** and the **OR operator** to check if the temperature falls within the valid range.
- Use a **boolean** variable to indicate if the input is valid.
### Sample 1:
Input
Output
```
25

```
```
Thank you! Your valid temperature is: 25°C

```
### Sample 2:
Input
Output
```
-40
55
15

```
```
Invalid input! Please enter a temperature between -30 and 50 degrees Celsius:
Invalid input! Please enter a temperature between -30 and 50 degrees Celsius:
Thank you! Your valid temperature is: 15°C

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T13:05:33.384Z  

```c
#include <stdio.h>
#include <stdbool.h>

int main() {
    int temperature;
    bool isValid = false;  // Declare a boolean variable to track input validity

    // Take the user input
    
     scanf("%d",&temperature);
    // Input validation loop: keeps running until the temperature is between -30 and 50
    while (!isValid) {
        // Check if the temperature is in the valid range
        if (temperature<=50 && temperature>=-30) {
            isValid = true;
            
        } else {
            // If invalid, prompt the user again
            printf("Invalid input! Please enter a temperature between -30 and 50 degrees Celsius: ");
            scanf("%d",&temperature);
        }
    }

    // Print the valid temperature received from the user
    printf("Thank you! Your valid temperature is: %d°C\n", temperature);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB385)