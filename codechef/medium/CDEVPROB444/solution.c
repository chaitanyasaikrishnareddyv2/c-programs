#include <stdio.h>

int main() {
    int n;

   // write your code here!
   scanf("%d",&n);
   for (int i = 1 ; i<=n ; i++)
   {
       if (i%3 == 0)
       {
           continue;
       }
       printf("%d\n",i);
   }
    return 0; 
}
