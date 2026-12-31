#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    int arr[N],c = 0;
   
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    // Complete the code
    for (int i = 1 ; i<N ; i++)
    {
        if (arr[i-1]<arr[i])
        {
           c++; 
        }
        
    }
    if (c == N-1)
    {
        printf("YES");
    }

else
{
    printf("NO");
}
    return 0;
}