#include <stdio.h>

// Function to find maximum  element in an array using pointers
void findMax(int arr[], int size, int *max) {
   // Complete the function 
   for (int i = 1 ; i < size ; i++)
   {
       if (arr[i] > *max)
       {
           *max = arr[i];
       }
   }
   return *max;
}

int main() {
    int n;
    scanf("%d", &n);
    int array[n];
    for(int i = 0; i < n; i++){
        scanf("%d", &array[i]);
    }
    int max;
    max = array[0];
    // Call the findMaxMin function
    findMax(array, n, &max);

    printf("%d\n", max); // Output the max element 

    return 0;
}

