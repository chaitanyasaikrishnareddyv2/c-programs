#include <stdio.h>

int main() {
	// your code goes here
	int arr[5];
	int sum=0;
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    printf("%d",sum);
}

