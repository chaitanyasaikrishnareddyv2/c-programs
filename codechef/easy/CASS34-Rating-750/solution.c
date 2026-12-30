#include <stdio.h>

int main() {
    int num;
    int c = 0 , i = 1;
 
    scanf("%d", &num);
    // Complete the code
    while(i<=num)
    {
        if (num%i == 0)
        {
            c++;
        }
        i++;
    }
    if (c == 2)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    
    return 0;
}
