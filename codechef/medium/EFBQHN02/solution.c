#include <stdio.h>

int main() {
    int data[5];
    int* ptr;
    int i;

    for (i = 0; i < 5; i++) {
        scanf("%d", &data[i]);
    }

    ptr = data;

    // --- START YOUR CODE HERE ---
    printf("%d\n",*(ptr+2));
    printf("%d\n",*(ptr+4));
    printf("%d",*(ptr)+*(ptr+4));
    
    
   

    // --- END YOUR CODE HERE ---

    return 0;
}