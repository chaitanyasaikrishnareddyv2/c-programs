#include <stdio.h>

int main() {
	// your code goes here
    int n,sum=0;
    int i = 1;
    scanf("%d",&n);
    while (i<=n)
    {
        if (i%2 == 0)
        {
            sum+=i;
        }
        i++;
    }
    printf("%d",sum);
}

