#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int even_count = 0;
    int odd_count = 0;
    int d;
    // Complete the code 
    while (n>0)
    {
       d = n%10;
       if (d%2 == 0)
       {
           even_count++;
       }
       else
       {
           odd_count++;
       }
       n = n/10;
    }
    
    

    printf("Even: %d\n", even_count);
    printf("Odd: %d\n", odd_count);

    return 0;
}