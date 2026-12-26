#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int scores[100];

    for (int i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Your code to print the array in reverse goes here.
    for (int i = n-1 ; i >= 0 ; i--)
    {
        printf("%d ",scores[i]);
    }


    return 0;
}