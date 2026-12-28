#include <stdio.h>
int sum(int* ptr, int size) {
    // Write your code here to calculate the sum using the pointer 'ptr'
    int sum = 0;
    for (int i = 0 ; i < size ; i++)
    {
        sum+=*(ptr+i);
    }
    return sum;
}

int main() {
    int n;
    scanf("%d", &n);
    int arr[100];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int total = sum(arr, n);

    printf("%d\n", total);

    return 0;
}