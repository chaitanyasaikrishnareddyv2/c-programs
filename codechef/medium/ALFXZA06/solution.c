#include <stdio.h>

int main() {
    int side1, side2, side3;
    scanf("%d %d %d", &side1, &side2, &side3);

    // Your logic goes here
    if (side1 == side2 && side2 == side3 && side3 == side1)
    {
        printf("Equilateral");
    }
    else if (side1!=side2 && side2!=side3 && side3!=side1)
    {
        printf("Scalene");
    }
    else
    {
        printf("Isosceles");
    }

    return 0;
}