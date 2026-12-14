#include <stdio.h>
int prime(int n);
 int main()
{
   int n,f;
   printf("Enter the Number: ");
    scanf("%d",&n);
int p = prime(n);
   if(p == 1)
   {
       printf("Not Prime");
   }
   else
   {
       printf("Prime");
   }
   return 0;
}
int prime(int n)
{
    for(int i =2;i<=n/2;i++)
    {
      if(n%i==0)
      {
          return 1;
          break;
      }
    }
    return 0;
}