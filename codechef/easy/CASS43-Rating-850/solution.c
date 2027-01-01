#include <stdio.h>

// Function to check if a num is Armstrong: print YES or NO
int digitcount(int num)
{
    int count = 0;
    while (num>0)
    {
        count++;
        num/=10;
    }
    return count;
}
void isArmstrongNumber(int num) {
    // Complete the function 
    int digits = digitcount(num);
    int d,sum = 0;
    int temp = num;
    
    while (num>0)
    {
        d = num%10;
        int p = 1;
        for (int i = 1 ; i<=digits ; i++)
        {
            p*=d;
        }
        sum+=p;
        
        num/=10;
    }
    if (temp == sum)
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