#include <stdio.h>

int main() {
    int n, count = 0;
    scanf("%d", &n);
    char str[n];
    scanf("%s", &str);
    // Complete the code
    for (int i = 0 ; i<n ; i++)
    {
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
        {
            count++;
        }
    }
    
    printf("%d", count);
    return 0;
}