# GICBTA03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

As a librarian curating a special display, you aim to highlight the book with the **shortest title**. Your task is to write a C program that helps you identify this book efficiently.

Define a `Book` structure containing a `title` (string) and `pages` (integer). Read the details for 5 books from the input, then loop through them to find and print the title of the book that has the shortest name (fewest characters).

### Input Format
- For each of the 5 books, the input will be two lines:
- The first line is the book title (can contain spaces).
- The second line is the number of pages.
### Output Format
- Print only the title of the book with the shortest name, followed by a newline. If there's a tie, the one that appeared first in the input should be printed.
### Sample 1:
Input
Output
```
The Lord of the Rings
1178
Dune
412
A Game of Thrones
694
The Hobbit
310
1984
328
```
```
Dune
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T16:03:05.043Z  

```c
#include <stdio.h>
#include <string.h>
#include <limits.h>

#define NUM_BOOKS 5
#define MAX_TITLE_LENGTH 100

struct Book {
    char title[MAX_TITLE_LENGTH];
    int pages;
};

int main() {
    struct Book library[NUM_BOOKS];
    int i;

    for (i = 0; i < NUM_BOOKS; i++) {
        scanf(" %[^\n]", library[i].title);
        scanf("%d", &library[i].pages);
    }

    int shortest_index = 0;
    int min_length = INT_MAX;

    // --- YOUR CODE HERE ---
    for (i = 1 ; i < NUM_BOOKS ; i++)
    {
        if (strlen(library[i].title) < strlen(library[shortest_index].title))
        {
            shortest_index = i;
            
        }
    }
    
    
    

    // --- END OF YOUR CODE ---

    printf("%s\n", library[shortest_index].title);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GICBTA03)