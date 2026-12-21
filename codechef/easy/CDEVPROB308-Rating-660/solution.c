#include <stdio.h>

int main() {
    
    // write your code here
    int level;
    scanf("%d",&level);
    if (level >= 85)
    {
        printf("\"Water Status: Highly Polluted\"");
    }
    else if (level >= 70)
    {
        printf("\"Water Status: Moderately Polluted\"");
    }
    else
    {
        printf("Water Status: Clean");
    }
    return 0;  
}