#include <stdio.h>

int main() {
    int n, num ;

  // printf("Enter a number: ");
    scanf("%d", &n);
     num = n+1;
  // write your code here
    while (1)
    {
        if (num%3 == 0)
        {
            printf("The first number greater than %d divisible by 3 is: %d",n,num);
            break;
        }
        num++;
    }
    return 0;
}
