#include <stdio.h>

int main() {
    int a, b;

    //  Take user input for variables a and b
  //  printf("Enter the value of a: ");
    scanf("%d", &a);
   // printf("Enter the value of b: ");
    scanf("%d", &b);
    
       // write your code here!
       while (a<=10 && b<=10)
       {
           if ((a+b)%2==0)
           {
               printf("Even\n");
           }
           else
           {
               printf("Odd\n");
           }
           a++;
           b+=2;
       }
    return 0;  
}
