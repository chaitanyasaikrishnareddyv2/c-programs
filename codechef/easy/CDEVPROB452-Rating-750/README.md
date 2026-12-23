# CDEVPROB452 - Rating 750

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Modify Characters in a String

Write a program in C that takes a word as input and modifies it by replacing characters at even indices with `*` only if they are vowels (`a, e, i, o, u`), and replacing all characters at odd indices with `#`. Print the final modified word as output.

### Sample 1:
Input
Output
```
beau475tiful441
```
```
Modified Word: b# *#4#5#* #*#4#1
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T11:38:20.907Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    char word[100];  // Declare a character array to hold user input (up to 99 characters)

    // Prompt user for input
    // Read string input (no spaces)
    scanf("%s",&word);
    // Iterate through each character in the string
    for (int i = 0 ; i<=strlen(word)-1 ; i++)
    {
        if (i%2 == 0)
        {
        if (word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u')
        {
            word[i] = '*';
        }
        
        }
        else
        {
            word[i] = '#';
            
        }
        
    }
    // Write Your Code
    
    // Print the modified word
    printf("Modified Word: %s\n", word);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB452)