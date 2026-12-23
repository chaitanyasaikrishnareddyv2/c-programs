# ALFXZA03

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Welcome to the Carnival Lucky Number game!

Chef has set up a stall at the carnival, and there's a fun game you can play. The rule is simple:

Chef is thinking of a secret lucky number between 1 and 10. You have exactly three chances to guess this number.

- If you guess the number correctly within three tries, you win a prize!
- If you fail all three attempts, you’ll have to try again later.

Write a C program that simulates this game. The lucky number is 7.

### Input Format
- The program will read up to three integers, each on a new line, representing the user's guesses.
### Output Format
- If the user guesses correctly, print "You Win!".
- If the user fails to guess correctly after 3 tries, print "Better Luck Next Time!".
### Sample 1:
Input
Output
```
5
8
7
```
```
You Win!
```
### Sample 2:
Input
Output
```
1
2
3
```
```
Better Luck Next Time!
```

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T15:27:32.151Z  

```c
#include <stdio.h>

int main() {
    int lucky_number = 7;
    int guess;
    int tries = 0;
    int won_flag = 0; // 0 means lost, 1 means won

    // --- LOGIC: FOR 3 TRIES ---
    for ( tries ; tries<3 ; tries++)
    {
        scanf("%d",&guess);
        if (lucky_number == guess)
        {
            printf("You Win!");
            won_flag = 1;
            break;
        }
    }
    if (won_flag!=1 && tries == 3)
    {
        printf("Better Luck Next Time!");
    }
    

    // --- LOGIC: FINAL OUTPUT ---
    


    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/ALFXZA03)