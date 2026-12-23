# CDEVPROB409

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count Spaces in a String

Write a program that counts how many **spaces** are in a string provided by the user.

 **Input Format:** The program expects a single line of text (string) input from the user, which can include spaces between words. The program processes this string character by character.

 **Steps to Complete:** 

- Ask the user to input a string(You can use fgets).
- Use a **while loop** to process each character of the string.
- Use an **if-else statement** to check if the character is a space.
- After processing the string, print the total number of spaces.
### Sample 1:
Input
Output
```
Hello World!

```
```
Total spaces in the string: 1

```
### Sample 2:
Input
Output
```
This is a simple test.

```
```
Total spaces in the string: 4
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T06:12:12.429Z  

```c
#include <stdio.h>

int main() {
    char text[100];  // Array to store the input string
    int i = 0;       // Index for while loop
    int spaceCount = 0;  // Counter for spaces

    // Your code goes here
    fgets(text,sizeof(text),stdin);
    while (text[i]!='\0')
    {
        if (text[i] ==' ')
        {
             spaceCount++;
        }
         i++;    
    }
    // Print the total number of spaces
     printf("Total spaces in the string: %d\n", spaceCount);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB409)