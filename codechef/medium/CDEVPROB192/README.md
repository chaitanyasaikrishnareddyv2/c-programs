# CDEVPROB192

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Worked Example - Comparing Three City Names

In this example, we demonstrate how to use the strcmp() function to compare three different city names - "Delhi", "Dubai", and "Doha" based on lexicographical (dictionary) order. And displays the numeric result of the comparison.

 **When executed, the code will show:** 

```
Comparison between 'Delhi' and 'Dubai': -16
Comparison between 'Dubai' and 'Doha': 6
Comparison between 'Delhi' and 'Doha': -10

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T16:35:37.959Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    // Declare and initialize three city names
    char city1[] = "Delhi";   // First city
    char city2[] = "Dubai";   // Second city
    char city3[] = "Doha";    // Third city

    // Compares "Delhi" with "Dubai"
    // 'e' (101) in "Delhi" comes before 'u' (117) in "Dubai", so result is negative
    int res1 = strcmp(city1, city2);

    // Compares "Dubai" with "Doha"
    // They differ at the second character: 'u' (117) > 'o' (111), so result is positive
    int res2 = strcmp(city2, city3);

    // Compares "Delhi" with "Doha"
    // They differ at the second character: 'e' (101) < 'o' (111), so result is negative
    int res3 = strcmp(city1, city3);

    // Display the comparison results
    printf("Comparison between '%s' and '%s': %d\n", city1, city2, res1);
    printf("Comparison between '%s' and '%s': %d\n", city2, city3, res2);
    printf("Comparison between '%s' and '%s': %d\n", city1, city3, res3);

    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB192)