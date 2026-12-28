# GSNFWB04 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Update Product Information

You are given a structure `Product` with `name` and `price`. Write a program to read values, try to update them in a function, and show that the original data remains unchanged due to pass-by-value.

### Sample 1:
Input
Output
```
Lenovo
180
```
```
Before update:
Name: Lenovo
Price: 180.00
After update:
Name: Lenovo
Price: 180.00
```
### Sample 2:
Input
Output
```
HP
80.15
```
```
Before update:
Name: HP
Price: 80.15
After update:
Name: HP
Price: 80.15
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T13:10:18.945Z  

```c
#include <stdio.h>
#include <string.h>

// Define a structure to hold product details
struct Product {
    char name[30];
    float price;
};

// Function that tries to update the product (copy)
void updateProduct(struct Product p) {
    // Change the copy of the product
    strcpy(p.name, "Updated Product");
    p.price = 99.99;
}

int main() {
    struct Product myProduct;

    // Take product name as input
    scanf("%s", myProduct.name);  // Read single-word name

    // Take product price as input
    scanf("%f", &myProduct.price);

    // Show product details before update
    printf("Before update:\n");
    printf("Name: %s\n", myProduct.name);
    printf("Price: %.2f\n", myProduct.price);

    // Call the update function (pass-by-value)
    updateProduct(myProduct);

    // Show product details after update attempt
    printf("After update:\n");
    printf("Name: %s\n", myProduct.name);
    printf("Price: %.2f\n", myProduct.price);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GSNFWB04)