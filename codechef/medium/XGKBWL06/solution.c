#include <stdio.h>

// Create the function 'compare' here.
int compare(int num1 , int num2)
{
    if (num1>num2)
    {
        return 1;
    }
    else if (num1 <num2)
    {
        return -1;
    }else
    {
        return 0;
    }
}



int main() {
    int num1, num2;
    scanf("%d %d", &num1, &num2);

    int result = compare(num1, num2);
    if (result == -1) printf("First number is smaller\n");
    else if (result == 0) printf("Numbers are equal\n");
    else printf("First number is greater\n");

    return 0;
}