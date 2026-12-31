#include <stdio.h>

int main() {
    int n, x;
    int flag = 0;
 
    scanf("%d %d", &n, &x);

    int arr[n];
    
    for(int i = 0; i < n; i++){
        scanf("%d ", &arr[i]);
        if (arr[i] == x)
        {
            flag = 1;
        }
    }
    // Complete the code
    if (flag == 1)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    
    return 0;
}
