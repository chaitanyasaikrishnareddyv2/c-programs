#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100],str2[100];
    int n,result=0;
    printf("Enter first String: ");
    scanf("%s",str1);
    printf("Enter second String: ");
    scanf("%s",str2);
    printf("Enter the number of characters to compare: ");
    scanf("%d",&n);
    for(int i=0;str1[i]!='\0'&&str2[i]!='\0'&&i<n;i++)
    {
        if (str1[i]==str2[i])
        {
            result=0;
        }
        else if (str1[i]>str2[i])
        {
            result=1;
        }
        else
        {
            result=-1;
        }
        if (str1[i]=='\0')
        {
            break;
        }
    }
        if (result==0)
        {
            printf("The Strings are Equal");
        }
        else if (result==1)
        {
            printf("The first String is greater than the second string");
        }
        else
        {
            printf("The second string is greater than the first string");
        }
    
    return 0;
}