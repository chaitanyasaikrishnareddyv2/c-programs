#include <stdio.h>

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    printf("Initial: a = %d, b = %d\n", a, b);

    // --- Perform the 3-step arithmetic swap and print the state after each step ---

a = a+b;
printf("After first step: a = %d, b = %d\n",a,b);
b = a-b;
printf("After second step: a = %d, b = %d\n",a,b);
a = a-b;
printf("Final: a = %d, b = %d\n",a,b);
  

    return 0;
}