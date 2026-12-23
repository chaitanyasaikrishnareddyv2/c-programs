# CDEVPROB473

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Accept a Number Less Than or Equal to 100

Write a C program that uses a do-while loop to validate the price of an item. The program should ensure the user enters a price between 1 and 500. The loop should continue until the user enters a valid price.

 **Steps to complete:** 

- Declare an integer variable `price` and take user input for it using `scanf`.
- Use a `do-while` loop to repeatedly ask for the price until the entered price is between `1` and `500`, using the AND operator (`&&`).
- Once a valid price is entered, print a message stating `Item successfully purchased for $<price>`.
### Sample 1:
Input
Output
```
-100
700
200
```
```
Item successfully purchased for $200!
```
### Sample 2:
Input
Output
```
0
1000
99
```
```
Item successfully purchased for $99!
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T13:11:15.471Z  

```c
#include <stdio.h>

int main() {
    int price;

    
    // Write your code here
    do 
    {
        scanf("%d",&price);
    }
    while (!(price>=1 && price<=500));
    printf("Item successfully purchased for $%d!\n",price );  // Output the valid price
   
    return 0;  
}

```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB473)