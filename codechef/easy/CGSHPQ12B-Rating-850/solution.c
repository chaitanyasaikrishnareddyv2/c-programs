#include <stdio.h>

// Function that doubles value passed by value (does not change original)
void doubleValue(int n) {
   n*=2;
}

// Function that doubles value passed by reference using pointer (modifies original)
void doubleReference(int *n) {
    *n*=2;
}

int main() {
    int num;

    scanf("%d", &num);

    printf("Initial value: %d\n", num);

    doubleValue(num);  // Pass by value, original num not changed
    printf("After doubleValue: %d\n", num);

    doubleReference(&num);  // Pass by reference, original num changed
    printf("After doubleReference: %d\n", num);

    return 0;
}
