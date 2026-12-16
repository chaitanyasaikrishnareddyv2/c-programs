# CDEVPROB76

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Poster Printing Cost in C

Complete the program to calculate the total cost of printing posters. Each poster has a fixed cost, and the total cost depends on the number of posters printed. Use the multiplication (`*`) operator to calculate the final amount and print the result.

 **Expected Output:** 

```
Total Printing Cost = 500

```

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-16T04:00:30.925Z  

```c_cpp
#include <stdio.h>  

int main() {
    // Declare and initialize cost per poster and number of posters
    int costPerPoster = 25;
    int numberOfPosters = 20;

    // Calculate the total cost using multiplication operator
    // Write Your Code
    int tot = costPerPoster*numberOfPosters;
    // Print the total printing cost 
    printf("Total Printing Cost = %d\n", tot);

    return 0;  
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB76)