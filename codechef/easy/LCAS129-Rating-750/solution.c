#include <stdio.h>

int main() {
	// your code goes here
    int n;
    scanf("%d",&n);
    int arr[n] , i , a = -1;
    for ( i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
        if (arr[i] == 8)
        {
            a = i;
            break;
        }
    }
    printf("%d",a);
    return 0;
}

