# CDEVPROB189 - Rating 850

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Build a Movie Title
- Write a C program that uses the `strcat()` function to construct a full movie title by joining a movie name, a separator, and its release year.
- After building the title, use `strlen()` to display the total number of characters in the final title.

 **Expected Output:** 

```
Movie Info: Inception - 2010
Title Length: 16 characters

```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T16:26:05.927Z  

```c
#include <stdio.h>
#include <string.h>

int main() {
    
    char movie[50] = "Inception";
    char separator[] = " - ";
    char releaseYear[] = "2010";

   // write your code here
   strcat(movie,separator);
   strcat(movie,releaseYear);
    printf("Movie Info: %s\n",movie);
    printf("Title Length: %d characters",strlen(movie));
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/CDEVPROB189)