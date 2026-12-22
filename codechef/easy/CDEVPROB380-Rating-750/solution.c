#include <stdio.h>

int main() {
    int limit, num = 1;

       // write your code here
       scanf("%d",&limit);
       while (num<=limit)
       {
           if (num%3 != 0)
           {
               printf("%d\t",num);
           }
           num++;
       }
    return 0;
}
