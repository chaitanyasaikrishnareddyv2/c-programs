
#include <stdio.h>

int isprime(int n)
{
    if (n < 2)
    {
        return 0;
    }

    for (int i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int n, t;

    printf("Enter the number of test cases: ");
    scanf("%d", &t);

    for (int i = 1; i <= t; i++)
    {
        int f = 0;

        printf("Enter the number: ");
        scanf("%d", &n);

        for (int j = 2; j <= n / 2; j++)
        {
            if (isprime(j) && isprime(n - j))
            {
                printf("YES, %d can be expressed as sum of two primes\n", n);

                f = 1;
                break;
            }
        }

        if (f == 0)
        {
            printf("NO, %d cannot be expressed as sum of two primes\n", n);
        }
    }

    return 0;
}
