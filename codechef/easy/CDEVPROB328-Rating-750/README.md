# CDEVPROB328 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Chefs Meal Preparation

Chef is organizing a cooking competition. To be eligible for meal preparation, a contestant must meet the following conditions:

- The contestant must have at least `3 years` of experience in cooking
- The contestant must be between `25 and 40 years` of age (inclusive)
- The contestant should not be disqualified `(disqualified = 0)`

Additionally, even if the contestant has only `2 years` of experience, they may still qualify if their age is above `30`.

Write a C program to evaluate all the conditions using a complex boolean expression with logical operators `&&`, `||`, and `!` to determine whether a contestant is eligible to prepare a meal. Take input of experience, age, and isDisqualified from the user.

### Sample 1:
Input
Output
```
4
30
0

```
```
You are eligible to prepare a meal!

```
### Sample 2:
Input
Output
```
2
23
0

```
```
You are not eligible to prepare a meal.

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-21T07:48:29.320Z  

```c
#include <stdio.h>

int main() 
{
     	int expofcooking;
     	int age;
     	int disqualified;
     	scanf("%d",&expofcooking);
     	scanf("%d",&age);
     	scanf("%d",&disqualified);
     	if ((expofcooking>=3 || (expofcooking == 2 && age == 30)) && (age>=25&&age<=40) && !disqualified)
     	{
             printf("You are eligible to prepare a meal!");
     	}
        else
        {
            printf("You are not eligible to prepare a meal.");
        }

}


```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB328)