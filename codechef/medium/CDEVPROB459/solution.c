#include <stdio.h>

int main() {
    // Number for which to generate the table
    int number = 6;  

    // Loop from 2 to 10, incrementing by 2 (even numbers only)
    for (int i = 2; i <= 10; i += 2) {
        printf("%d x %d = %d\n", number, i, number * i);
    }

    return 0;
}