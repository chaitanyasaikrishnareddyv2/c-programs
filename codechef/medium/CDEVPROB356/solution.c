#include <stdio.h>

int main() {
    int n;

    // Get user input
    scanf("%d", &n);

    // Write your code here
     while (n>=1)
     {
         if (n%2!=0)
         {
             printf("%d\n",n);
         }     
         n--;
     }
    return 0;
}
