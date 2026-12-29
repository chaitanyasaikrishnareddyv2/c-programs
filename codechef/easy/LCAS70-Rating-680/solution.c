#include <stdio.h>

int main() {
	// your code goes here
    int n;
    scanf("%d",&n);
    if (n%2 == 0 && n%5 == 0)
    {
        printf("Even and Divisible by 5");
    }
    else
    {
        printf("Not Even or Not Divisible by 5");
    }
    return 0;
}

