# CASS43

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Write a program to check if the given number $N$ is Armstrong number.

 **Note:** Armstrong number is a number that is equal to the sum of its own digits each raised to the power of the number of digits.

### Input Format
- The first and only line of input contains a single integer, $N$ - The number that needs to be checked.
### Output Format
- Print on a single line:
- `YES` if $N$ is Armstrong number.
- `NO` otherwise.
### Constraints
- 0 ≤ $N$ ≤ 1000000
### Sample 1:
Input
Output
```
153
```
```
YES
```
### Explanation:

$1^{\text{3}}$ + $5^{\text{3}}$ + $3^{\text{3}}$ = 1 + 125 + 27 = 153.

The number 153 has 3 digits, so each digit was raised to the power of 3 before summing.

### Sample 2:
Input
Output
```
92727
```
```
YES
```
### Explanation:

$9^{\text{5}}$ + $2^{\text{5}}$ + $7^{\text{5}}$ + $2^{\text{5}}$ + $7^{\text{5}}$ = 59049 + 32 + 16807 + 32 + 16807 = 92727

The number 92727 has 5 digits, so each digit was raised to the power of 5 before summing.

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2027-01-02T08:53:36.992Z  

```c
#include <stdio.h>

// Function to check if a num is Armstrong: print YES or NO
int digits(int n)
{
    int d = 0;
    while (n>0)
    {
      d++;
      n/=10;
    }
    return d;
}
void isArmstrongNumber(int num) {
    // Complete the function 
   int d = digits(num);
int n = num;
   int sum = 0;
   while (num>0)
   {
       int p = 1;
       int a = num%10;
   for (int i = 1 ; i <= d ; i++)
   {
      p*=a;
   }
   sum+=p;
   num/=10;
   }
   if (n == sum)
   {
       printf("YES");
   }
   else
   {
       printf("NO");
   }
}



int main() {
    int n;
    scanf("%d", &n);

    isArmstrongNumber(n);
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CASS43)