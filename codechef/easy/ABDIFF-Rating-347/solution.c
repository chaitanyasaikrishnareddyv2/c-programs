#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    // Your code goes here 
    if ((a+b)>=a*b)
    {
        printf("%d",(a+b)-(a*b));
    }
    else
    {
    printf("%d",(a*b)-(a+b));
    }
}
