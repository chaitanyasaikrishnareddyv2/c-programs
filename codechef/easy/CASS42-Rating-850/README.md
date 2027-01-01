# CASS42 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### All Primes in Range

Write a program to print all prime numbers in the range [$L$, $R$].

### Input Format
- The first and only line of input contains two space separated integers, $L$ and $R$ - The start and end of the range.
### Output Format
- Print on a single line, all prime numbers between $L$ and $R$ (inclusive) in increasing order with a space between them.
### Constraints
- 1 ≤ $L$, $R$ ≤ 1000
- $L$ ≤ $R$
### Sample 1:
Input
Output
```
2 11
```
```
2 3 5 7 11
```
### Explanation:

The prime numbers in the range [$2$, $11$] are: $2$, $3$, $5$, $7$ and $11$

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-01T09:36:24.317Z  

```c
#include <stdio.h>

// Function to check if a number is prime, return 1 if num is prime else 0
int isPrime(int num) {
   // Complete the Function
   int f = 0;
   for (int i = 2 ; i<=num/2 ; i++)
   {
       if (num%i == 0)
       {
           f = 1;
       }
   }
   if (f == 0)
   {
       return 1;
   }
   return 0;
}

// Function to print prime numbers in the range [L, R]
void printPrimesInRange(int L, int R) {
   // Complete the Function
   for (int i = L ; i <= R ; i++)
   {
       if (isPrime(i))
       {
           printf("%d ",i);
       }
   }
}

int main() {
    int L, R;
    scanf("%d %d", &L, &R);

    printPrimesInRange(L, R);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CASS42)