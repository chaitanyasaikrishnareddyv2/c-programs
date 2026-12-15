# QLRXFX03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You're building a simple scientific calculator and need to understand how C handles decimal numbers with different levels of precision.

In this task, you will:

- Compare float and double using the constant Pi (π)
- Convert a float value of Pi to int using type casting
- Compare the results of 22.0 / 7.0 using both float and double

This will help you explore precision loss, type casting, and arithmetic behavior in C.

 **Your task:** 

- Your program should print five lines showing: Pi stored in a float Pi stored in a double Pi as an integer (converted from float using explicit cast) Result of 22.0 / 7.0 as a float Result of 22.0 / 7.0 as a double

 **Input Format** 

- This program takes no input.

 **Output Format** 

```
--- Storing a High-Precision Value ---
Original Value:   3.14159265359
Stored as float:  3.141592741013
Stored as double: 3.141592653590
Float cast to int: 3

--- Calculating 22.0 / 7.0 ---
Result as float:  3.142857074738
Result as double: 3.142857142857

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T08:22:36.493Z  

```c_cpp
#include <stdio.h>

int main() {
    
    double pi_constant = 3.14159265359;

    // 1: Declare variables for float, double, and int representations of Pi.
    float pi_f = pi_constant;
    double pi_d = pi_constant;
    int pi_i = pi_constant;
    

    printf("--- Storing a High-Precision Value ---\n");
    printf("Original Value:   3.14159265359\n");
    printf("Stored as float:  %.12f\n", pi_f);
    printf("Stored as double: %.12lf\n", pi_d);
    printf("Float cast to int: %d\n\n", pi_i);


    // 2: Declare variables for division.
   
   double div = 22.000000000/7.00000000000;
   float div_f = div;
   double div_d = div;
   

    printf("--- Calculating 22.0 / 7.0 ---\n");
    printf("Result as float:  %.12f\n", div_f);
    printf("Result as double: %.12lf\n", div_d);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/QLRXFX03)