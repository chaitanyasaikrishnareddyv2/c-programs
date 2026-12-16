# APRCBE02

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are building a password validation system. A password is considered strong if:

- It has at least 8 characters
- It starts with an uppercase letter (A-Z)
- It ends with a digit (0–9)

Analyze two given passwords using _Bool values to track each condition. Print the password's length, the result of each check (1 for true, 0 for false), and whether it's strong (1) or not (0).

#### Input Format
- This program takes no input.
#### Output Format
- The program should print a detailed analysis for each password, showing its length and the results (1 for true, 0 for false) for each strength rule, followed by a final verdict.
### Expected Output
```
--- Analyzing Password 1: abc123 ---
Length is 6. Meets minimum length: 0
Starts with uppercase: 0. Ends with digit: 1
Final Verdict (Strong): 0

--- Analyzing Password 2: SecurePass ---
Length is 10. Meets minimum length: 1
Starts with uppercase: 1. Ends with digit: 0
Final Verdict (Strong): 0

```
### Input Format
### Output Format

## Solution

**Language:** C  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-16T17:05:56.165Z  

```c
int main() {
    char password1[] = "abc123";
    char password2[] = "SecurePass";
    int minLengthReq = 8;

    printf("--- Analyzing Password 1: %s ---\n", password1);
    int len1 = strlen(password1);
    _Bool islen1 = len1>=minLengthReq;
    _Bool iscapital1 = password1[0]<97;
    _Bool isdigit1 = password1[len1]>=0 && password1[len1]<=9;
    _Bool isfinal1 = islen1 == 1 && iscapital1 == 1 && isdigit1 == 1 ;
    // TODO: Perform checks for password1
    printf("Length is %d. Meets minimum length: %d\nStarts with uppercase: %d. Ends with digit: %d\nFinal Verdict (strong): %d\n",len1,islen1,iscapital1,isdigit1,isfinal1);
    

    printf("--- Analyzing Password 2: %s ---\n", password2);
    int len2 = strlen(password2);

    // TODO: Repeat the same checks for password2
    _Bool islen2 = len2>=minLengthReq;
    _Bool iscapital2 = password2[0]<97;
    _Bool isdigit2 = password2[len2-1]>=0 && password2[len2-1]<=9;
    _Bool isfinal2 = islen2 == 1 && iscapital2 == 1 && isdigit2 == 1 && isfinal2 == 1;
    printf("Length is %d. Meets minimum length: %d\nStarts with uppercase: %d. Ends with digit: %d\nFinal Verdict (strong): %d\n",len2,islen2,iscapital2,isdigit2,isfinal2);

    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/APRCBE02)