# CDEVPROB67 - Rating 550

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Tracking Subject Marks in C

Write a program to calculate the total marks obtained in three subjects where the marks may include decimal values (`85.5`, `90.0` & `88.3`). Use the addition (`+`) operator and print the total marks with one decimal place.

 **Hint** : Use %.1f to print a float value with 1 digit after the decimal point. (We will learn more about such formatting in the float topic.)

 **Expected Output:** 

```
Total Marks = 263.8

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T03:53:08.859Z  

```c_cpp
#include <stdio.h> 

int main() {
    // Declare float variables to store marks in three subjects
    float m1 = 85.5 , m2 = 90.0 , m3 = 88.3;
    // Write your code

    // Calculate the total marks by adding all three subject scores
    
    float m4 = m1+m2+m3;
    
    
    printf("Total Marks = %.1f\n", m4);
    
    return 0; 
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB67)