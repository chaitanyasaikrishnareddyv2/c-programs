# CDEVPROB389

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Subtracting Odd Numbers Using Accumulator

Complete the program to subtract odd numbers (`starting from 1`) up to a limit (`25`) from an accumulator (`total`). Fill in the missing while loop condition, subtract the odd number from the accumulator, and ensure that the number is incremented by `2` in each iteration.

 **Expected Output:** 

```
Result after subtracting odd numbers from 1 to 25 is: 31

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T13:19:41.257Z  

```c
#include <stdio.h>

int main() {
    int n = 25;        // Limit for the odd numbers
    int total = 200;   // Initial accumulator value
    int number = 1;    // Start from 1 (the first odd number)


    // Complete the while loop to subtract odd numbers
    // 200 - 1 - 3 - 5.....-25
    
    while (n>=number)//Your condition here  
    {
        // complete the code here 
        
          total-=number;
          number+=2;
        
    }
    // Output the result
    printf("Result after subtracting odd numbers from 1 to %d is: %d\n", n, total);
   

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB389)