#include <stdio.h>

// Function to check if a num is Armstrong: print YES or NO
int digits(int n)
{
    int d = 0;
    while (n>0)
    {
      d++;
      n/=10;
    }
    return d;
}
void isArmstrongNumber(int num) {
    // Complete the function 
   int d = digits(num);
int n = num;
   int sum = 0;
   while (num>0)
   {
       int p = 1;
       int a = num%10;
   for (int i = 1 ; i <= d ; i++)
   {
      p*=a;
   }
   sum+=p;
   num/=10;
   }
   if (n == sum)
   {
       printf("YES");
   }
   else
   {
       printf("NO");
   }
}



int main() {
    int n;
    scanf("%d", &n);

    isArmstrongNumber(n);
    return 0;
}