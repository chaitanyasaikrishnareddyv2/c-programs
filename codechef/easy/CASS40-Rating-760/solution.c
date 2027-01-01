#include <stdio.h>


int main() {
    //Write your code below this line
    int n,t;
    scanf("%d",&t);
    while (t--)
    {
        scanf("%d",&n);
        int arr[n],sum = 0;
        for (int i = 0 ; i < n ; i++)
        {
            scanf("%d",&arr[i]);
            if (arr[i]%3 == 0)
            {
                sum+=arr[i];
            }
            
        }
        printf("%d\n",sum);
        
    }
    
    
    return 0;
}
