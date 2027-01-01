#include <stdio.h>

// Function to check if a number is prime, return 1 if num is prime else 0
int isPrime(int num) {
   // Complete the Function
   int f = 0;
   for (int i = 2 ; i<=num/2 ; i++)
   {
       if (num%i == 0)
       {
           f = 1;
       }
   }
   if (f == 0)
   {
       return 1;
   }
   return 0;
}

// Function to print prime numbers in the range [L, R]
void printPrimesInRange(int L, int R) {
   // Complete the Function
   for (int i = L ; i <= R ; i++)
   {
       if (isPrime(i))
       {
           printf("%d ",i);
       }
   }
}

int main() {
    int L, R;
    scanf("%d %d", &L, &R);

    printPrimesInRange(L, R);

    return 0;
}