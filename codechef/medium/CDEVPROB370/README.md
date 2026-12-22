# CDEVPROB370

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Sum Parity Check Using Multiple Variables

Write a C program that checks whether the sum of two variables, `a and b`, is even or odd using a while loop with multiple variables. Increment `a by 1` and `b by 2` in each iteration, and stop when either exceeds `10`.

 **Steps to complete:** 

- Use a `while` loop to check if both `a` and `b` are less than or equal to `10`.
- Inside the loop, use an `if` statement to check if the sum of `a` and `b` is even or odd, and print `Even` or `Odd`.
- Increment `a` by `1` and `b` by `2` after each iteration.
### Sample 1:
Input
Output
```
1
2
```
```
Odd
Even
Odd
Even
Odd

```
### Explanation:

So, a = 1 and b = 2.

First iteration: The sum is 1 + 2 = 3, which is odd ? print Odd. Then, a becomes 2 and b becomes 4.

Second iteration: The sum is 2 + 4 = 6, which is even ? print Even. Then, a becomes 3 and b becomes 6.

Third iteration: The sum is 3 + 6 = 9, which is odd ? print Odd. Then, a becomes 4 and b becomes 8.

Fourth iteration: The sum is 4 + 8 = 12, which is even ? print Even. Then, a becomes 5 and b becomes 10.

Fifth iteration: The sum is 5 + 10 = 15, which is odd ? print Odd. Now, a becomes 6 and b becomes 12.

Loop stops here because b is now greater than 10.

### Sample 2:
Input
Output
```
4
5
```
```
Odd
Even
Odd
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T06:44:14.614Z  

```c
#include <stdio.h>

int main() {
    int a, b;

    //  Take user input for variables a and b
  //  printf("Enter the value of a: ");
    scanf("%d", &a);
   // printf("Enter the value of b: ");
    scanf("%d", &b);
    
       // write your code here!
       while (a<=10 && b<=10)
       {
           if ((a+b)%2==0)
           {
               printf("Even\n");
           }
           else
           {
               printf("Odd\n");
           }
           a++;
           b+=2;
       }
    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB370)