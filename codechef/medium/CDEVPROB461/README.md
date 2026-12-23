# CDEVPROB461

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Repeated Squaring and Sum of Results

A program that repeatedly **squares a number** starting from **2**, based on the number of times entered by the user. Write the program to ensure it correctly performs each squaring step, prints the result in the format `number * number = result`, and finally displays the **total sum** of all results.

 **Input:** 

- An integer representing how many times the number should be squared.

Run the code, input the number of repetitions, and verify that it correctly displays the multiplication table!

### Sample 1:
Input
Output
```
3
```
```
2 * 2 = 4
4 * 4 = 16
16 * 16 = 256
Sum of all results: 276
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T12:23:05.940Z  

```c
#include <stdio.h>

int main() {
    int times;          // How many times to repeat
    int num = 2;        // Start with 2
    int result;         // To hold current result
    int sum = 0;        // To store the total sum

    // Ask the user how many times to repeat
    scanf("%d", &times);

    // Repeat the squaring process
    // Write Your Code
    for (int i = 1 ; i<=times ; i++)
    {
        printf("%d * %d = %d\n",num,num,num*num);
        num*=num;
        sum+=num;
    }
    // Print the total sum at the end
    printf("Sum of all results: %d\n", sum);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB461)