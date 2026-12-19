# CDEVPROB303

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Movie Night Eligibility Checker

Write a program that checks if a person qualifies for a movie night based on two conditions:

- Whether the person is 18 years or older.
- Whether the person has completed at least 5 years of education.

The program should use the **logical OR operator (||)** to determine eligibility. If either of the conditions is met, the person qualifies for the movie night.

 **Input:** 

- An integer representing the person's age.
- An integer representing the number of years of education completed.
### Sample 1:
Input
Output
```
20
4
```
```
You are eligible for the movie night!

```
### Sample 2:
Input
Output
```
16
4
```
```
You are not eligible for the movie night.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T07:19:37.175Z  

```c
#include <stdio.h>

int main() {
    int age; 
    int years_of_education;
    _Bool is_eligible;  // Declare a boolean variable to store eligibility for movie night
    
    // Input the person's age and years of education completed
    scanf("%d",&age);
    scanf("%d",&years_of_education);
    
    // Check if the person qualifies using logical OR (||)
    is_eligible = age>=18 || years_of_education>=5 ;
    
    
    // Output based on eligibility status
    if (is_eligible) {
        printf("You are eligible for the movie night!\n");
    } else {
        printf("You are not eligible for the movie night.\n");
    }
    
    
    return 0;
    
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB303)