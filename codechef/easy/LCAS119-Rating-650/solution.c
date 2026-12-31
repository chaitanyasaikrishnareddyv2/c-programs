#include <stdio.h>

int main() {
	// your code goes here
    int n;
    scanf("%d",&n);
    int sum = 0;
    for (int i = 1 ; i <= n ; i++)
    {
        sum+=i*i;
    }
    printf("%d",sum);
    return 0;
}

