#include<stdio.h>
#include<string.h>
int main()
{
    char str[100],cstr[100];
    int i=0,j,n;
    printf("Enter the 1st String: ");
    gets(str);
    printf("Enter the 2nd String: ");
    gets(cstr);
    printf("Enter the number of characters to concatentate:");
    scanf("%d",&n);
    while(str[i]!='\0')
    {
        i++;
    }
    for (j=0;j<n&&cstr[j]!='\0';j++)
    {
        str[i] = cstr[j];
        i++;
    }
    str[i] = '\0';
    printf("resulting String: %s",str);
    return 0;
}