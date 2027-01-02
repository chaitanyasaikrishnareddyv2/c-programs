#include <stdio.h>

int main() {
	// your code goes here
    int a,d;
    scanf("%d",&a);
    printf("Digits in reverse order: ");
    while (a>0)
    {
        d = a%10;
        printf("%d ",d);
        a/=10;
    }
}

