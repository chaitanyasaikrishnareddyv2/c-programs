#include <stdio.h>

int main() {
    float price;
    scanf("%f", &price);

    int dollars;
    float cents;

    // --- Your code here ---
     dollars = (int)price;
     cents = price-dollars;
 

    printf("%d\n", dollars);
    printf("%f\n", cents);

    return 0;
}