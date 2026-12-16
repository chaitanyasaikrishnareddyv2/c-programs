#include <stdio.h>

int main() {
    int code;
    int tens_digit;
    int units_digit;

    scanf("%d", &code);

    // Code here 
    
    tens_digit = code/10;
    units_digit = code%10;
    printf("%d %d",tens_digit,units_digit);

    return 0;
}