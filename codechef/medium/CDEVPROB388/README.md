# CDEVPROB388

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Accumulating Purchased Items Prices Until Stopped

In this example, we demonstrate how to use the accumulator pattern to accumulate the prices of items purchased by the user. The program will keep accumulating the total price of the items until the user enters a price of `0` to stop the input.

### Sample 1:
Input
Output
```
15.50
25.00
30.75
0
```
```
Total price of items purchased: 71.25

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T13:06:39.644Z  

```c
#include <stdio.h>

int main() {
    float price;    // Price of the current item
    float total = 0; // Accumulator for total price

    // Prompt user to enter item prices
    scanf("%f", &price);

    // Accumulate the price until user enters 0
    while (price != 0) {
        total += price;   // Add the price of the current item to the total
        scanf("%f", &price); // Prompt user for the next item's price
    }

    // Display the total price
    printf("Total price of items purchased: %.2f\n", total);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB388)