#include <stdio.h>

int main() {
	// your code goes here
    int arr[8],l;
    scanf("%d",&arr[0]);
    l = arr[0];
    for (int i = 1 ; i < 8 ; i++)
    {
        scanf("%d",&arr[i]);
        if (arr[i] > l)
        {
            l = arr[i];
        }
    }
    printf("%d",l);
    return 0;
}

