# GICBTA06

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are working on a cricket database. Define a structure named `Player` containing a `name` (string), `matches` played (integer), and total `runs` scored (integer). Read the details for two players.

Write a function `isEqual()` that compares two Player records and returns 1 if they are identical, 0 otherwise. Based on the function's return value, print "Same Player" or "Different Player".

### Input Format
- The first line contains the name, matches, and runs for the first player, separated by spaces.
- The second line contains the name, matches, and runs for the second player, separated by spaces.
### Output Format
- Print "Same Player" if the records are identical.
- Print "Different Player" if any field is different.
### Sample 1:
Input
Output
```
Virat 292 13848
Virat 292 13848
```
```
Same Player
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T16:15:38.973Z  

```c
#include <stdio.h>
#include <string.h>

struct Player {
    char name[50];
    int matches;
    int runs;
};

int isEqual(struct Player p1, struct Player p2) {
    // --- START CODE HERE ---
    if (strcmp( p1.name , p2.name) == 0 && (p1.matches == p2.matches) && (p1.runs == p2.runs))
    {
        return 1 ;
    }
    return 0;

    // --- END CODE HERE ---
}

int main() {
    
    struct Player player1, player2;

    scanf("%s %d %d", player1.name, &player1.matches, &player1.runs);

    scanf("%s %d %d", player2.name, &player2.matches, &player2.runs);

    if (isEqual(player1, player2)) {
        printf("Same Player\n");
    } else {
        printf("Different Player\n");
    }

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/GICBTA06)