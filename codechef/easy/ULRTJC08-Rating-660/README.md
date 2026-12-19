# ULRTJC08 - Rating 660

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are developing a **point-of-sale** system for a global store that operates in both **USD** and **INR**. All product prices are originally in **US dollars (USD)**, but billing must be processed in **Indian rupees (INR)**.

The system follows the below rules:

- Convert the USD value to INR using a **fixed exchange rate** of **1 USD = ₹83.50**.
- Apply an **18% GST (Goods and Services Tax)** on the converted amount.

Your task is to write a C program that performs these operations and **prints the amount after each step**, clearly formatted.

### Input Format
- A single line containing a float value `usd`, the price in US dollars.
### Output Format
- Print three lines, each showing the amount at a different stage of the billing process:
- Initial USD amount:
- After conversion to INR:
- After adding GST: Use **6 decimal digits** of precision when printing all float values.
### Sample 1:
Input
Output
```
100
```
```
Initial USD amount: 100.000000
After conversion to INR: 8350.000000
After adding GST: 9853.000000
```
### Explanation:

For input 100:

- Conversion: 100 * 83.5 = 8350.0
- GST: 8350 + 18% = 9853.0

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-19T04:14:27.402Z  

```c
#include <stdio.h>

int main() {
    float usd;
    scanf("%f", &usd);

    // Complete the code
    float INR = usd*83.50;
    float final = INR+18*INR/100;
    printf("Initial USD amount: %f\n",usd);
    printf("After conversion to INR: %f\n",INR);
    printf("After adding GST: %f\n",final);
    
    
    return 0;
}

```

---

[View on CodeChef](https://www.codechef.com/problems/ULRTJC08)