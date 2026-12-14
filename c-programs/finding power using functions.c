#include <stdio.h>
 int power(int a,int n);
int main()
{
   int a,n;
   printf("Enter the base and the exponent\t");
    scanf("%d %d",&a,&n);
  int p =  power(a,n);
   printf("the value is %d",p);
   return 0;
}
int power(int a,int n)
{
    int p = 1;
    for(int i =1;i<=n;i++)
    {
        p = p*a;
    }
    return p;
}


