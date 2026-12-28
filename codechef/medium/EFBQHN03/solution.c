#include <stdio.h>

int main() {
    int n;
    int arr[100];
    int *ptr;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // --- START YOUR CODE HERE ---
    ptr = arr;
   for (int i = n-1 ; i >=0 ; i--)
   {
       printf("%d ",*(ptr+i));
   }
   
   
    
    // --- END YOUR CODE HERE ---

    printf("\n");

    return 0;
}