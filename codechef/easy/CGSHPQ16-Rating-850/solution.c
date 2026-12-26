#include <stdio.h>

// Function declaration
int findMax(int a, int b);

int main() {
    int num1, num2;
    
    // Your code goes here
    scanf("%d",&num1);
    scanf("%d",&num2);
    int max = findMax(num1,num2);
    // Print the result
    printf("The maximum number is: %d\n", max);
    
    return 0;
}

// Define your function here
int findMax(int a , int b)
{
  if (a>b)
  {
      return a;
  }
  else
  {
      return b;
  }
}