#include <stdio.h>

int sumDigits(int n) {
    // Your code here.
    int sum = 0;
    int d;
    while(n>0)
    {
      d = n%10;
      sum+=d;
      n= n/10;
    }
    return sum;
    
    
}

int main() {
    int n;
    scanf("%d", &n);
    printf("%d\n", sumDigits(n));
    return 0;
}